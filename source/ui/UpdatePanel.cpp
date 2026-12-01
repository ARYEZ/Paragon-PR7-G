#include "UpdatePanel.h"

#include <juce_audio_processors/juce_audio_processors.h>

#include "ui/DockPanels.h"
#include "ui/ParagonLookAndFeel.h"

namespace PR7GUpdates
{
    UpdateSource source()
    {
        UpdateSource s;
        s.repository = "ARYEZ/Paragon-PR7-G";
        s.product = "Paragon PR7-G";
        s.currentVersion = JucePlugin_VersionString;
        // As the release job names them: ParagonPR7-G-v0.93.0-Windows-VST3.zip
        s.windowsAsset = "-Windows-VST3.zip";
        s.linuxAsset = "-Linux-VST3.zip";
        s.macAsset = "-macOS-VST3.zip";
        s.downloadFolder = downloadFolder();
        return s;
    }

    juce::File downloadFolder()
    {
        return juce::File::getSpecialLocation (juce::File::userDocumentsDirectory)
            .getChildFile ("Paragon").getChildFile ("Paragon PR7-G").getChildFile ("Updates");
    }

    juce::File bundleOf (const juce::File& module)
    {
        for (auto folder = module.getParentDirectory(); folder != folder.getParentDirectory(); folder = folder.getParentDirectory())
            if (folder.getFileName().endsWithIgnoreCase (".vst3"))
                return folder;
        return {};
    }

    juce::File installedBundle()
    {
        return bundleOf (juce::File::getSpecialLocation (juce::File::currentExecutableFile));
    }

    juce::File findFolderNamed (const juce::File& folder, const juce::String& name)
    {
        if (folder.getChildFile (name).isDirectory())
            return folder.getChildFile (name);
        for (const auto& entry : juce::RangedDirectoryIterator (folder, true, "*", juce::File::findDirectories))
            if (entry.getFile().getFileName() == name)
                return entry.getFile();
        return {};
    }

    juce::String hostName()
    {
        const juce::String name (juce::PluginHostType().getHostDescription());
        return name.isEmpty() || name == "Unknown" ? juce::String ("YOUR DAW") : name.toUpperCase();
    }

    InstallPlan planInstall (const juce::File& unpacked, const juce::File& installed, const juce::File& logFolder, int hostPid)
    {
        InstallPlan plan;
        plan.newBundle = findFolderNamed (unpacked, bundleName);
        plan.installed = installed;
        if (plan.newBundle == juce::File())
        {
            plan.problem = "There's no " + juce::String (bundleName) + " in the download";
            return plan;
        }
        if (installed == juce::File())
        {
            plan.problem = "Couldn't tell where Paragon PR7-G is installed";
            return plan;
        }
        plan.writable = canWriteTo (installed);
        plan.helper.copies.push_back ({ plan.newBundle, installed });
        plan.helper.waitForPid = hostPid;
        plan.helper.waitSeconds = 24 * 60 * 60;   // the DAW may stay open all day; after that the log says nothing was copied
        plan.helper.log = logFolder.getChildFile ("update log.txt");
        return plan;
    }
}

//==============================================================================
namespace
{
    // Settings in the PR7-G settings file (shared with the finish and the folders).
    constexpr const char* autoKey = "updateCheckAuto";       // the once-a-day check, on unless turned off
    constexpr const char* lastCheckKey = "updateLastCheck";  // when it last asked (ms since 1970)
    constexpr const char* newestKey = "updateNewest";        // a newer version a check found
    constexpr const char* lastRunKey = "updateLastRun";      // the version that last opened
    constexpr const char* pendingKey = "updatePending";      // the version the helper is waiting to install...
    constexpr const char* pendingPidKey = "updatePendingPid";// ...once this process (the DAW) has ended

    constexpr juce::int64 day = 24 * 60 * 60 * 1000;

    void styleKey (juce::TextButton& button, bool primary)
    {
        button.setColour (juce::TextButton::buttonColourId, primary ? ParagonColours::accentDim.withAlpha (0.6f) : juce::Colour (0xff151217));
        button.setColour (juce::TextButton::textColourOffId, primary ? ParagonColours::accent : ParagonColours::text);
    }
}

UpdatePanel::UpdatePanel (std::unique_ptr<juce::PropertiesFile> settingsFile)
    : settings (std::move (settingsFile))
{
    setInterceptsMouseClicks (true, true);   // the window behind waits while the card is up

    startInstaller = [] (const paragon::updates::HelperPlan& plan, juce::String& error)
    {
        return paragon::updates::startHelper (plan, PR7GUpdates::downloadFolder(), error);
    };
    revealFolder = [] (const juce::File& folder) { folder.startAsProcess(); };

    notes.setMultiLine (true, true);
    notes.setReadOnly (true);
    notes.setScrollbarsShown (true);
    notes.setCaretVisible (false);
    notes.setFont (juce::FontOptions (14.0f));
    notes.setColour (juce::TextEditor::backgroundColourId, juce::Colour (0xff09070a));
    notes.setColour (juce::TextEditor::outlineColourId, ParagonColours::panelEdge);
    notes.setColour (juce::TextEditor::focusedOutlineColourId, ParagonColours::panelEdge);
    notes.setColour (juce::TextEditor::textColourId, ParagonColours::text);
    addChildComponent (notes);

    progress.setColour (juce::ProgressBar::foregroundColourId, ParagonColours::accent);
    progress.setColour (juce::ProgressBar::backgroundColourId, juce::Colour (0xff151217));
    addChildComponent (progress);

    styleKey (updateKey, true);
    for (auto* key : { &downloadKey, &laterKey, &cancelKey, &againKey, &folderKey, &closeKey })
        styleKey (*key, false);
    updateKey.setTooltip ("Download it, then install it when you close your DAW");
    downloadKey.setTooltip ("Download the zip and open its folder, to install it yourself");
    updateKey.onClick = [this] { startDownload (true); };
    downloadKey.onClick = [this] { startDownload (false); };
    laterKey.onClick = [this] { close(); };
    closeKey.onClick = [this] { close(); };
    cancelKey.onClick = [this] { cancel(); };
    againKey.onClick = [this] { checkNow(); };
    folderKey.onClick = [this] { if (revealFolder && shownFolder != juce::File()) revealFolder (shownFolder); };
    for (auto* key : { &updateKey, &downloadKey, &laterKey, &cancelKey, &againKey, &folderKey, &closeKey })
        addChildComponent (key);

    setVisible (false);
}

UpdatePanel::~UpdatePanel()
{
    // (Destroying a job cancels it and waits for its thread.)
    downloadJob.reset();
    checkJob.reset();
}

juce::String UpdatePanel::setting (const char* key, const juce::String& fallback) const
{
    return settings != nullptr ? settings->getValue (key, fallback) : fallback;
}

void UpdatePanel::remember (const char* key, const juce::var& value)
{
    if (settings == nullptr)
        return;
    settings->setValue (key, value);
    settings->saveIfNeeded();
}

bool UpdatePanel::getAutoCheck() const
{
    return settings == nullptr || settings->getBoolValue (autoKey, true);
}

void UpdatePanel::setAutoCheck (bool on)
{
    remember (autoKey, on);
}

bool UpdatePanel::isLit() const
{
    if (answer.has_value() && answer->newer)
        return true;
    const auto newest = setting (newestKey);
    return newest.isNotEmpty() && paragon::updates::compareVersions (newest, updateSource.currentVersion) > 0;
}

//==============================================================================
void UpdatePanel::checkNow()
{
    downloadJob.reset();
    show (State::checking, "CHECKING FOR UPDATES", "ASKING GITHUB FOR PARAGON PR7-G'S RELEASES...");
    auto source = updateSource;
    checkJob = std::make_unique<paragon::updates::Job<paragon::updates::Answer>> (
        [source] (const std::atomic<bool>& cancelled) { return paragon::updates::checkReleases (source, &cancelled); },
        [this] (paragon::updates::Answer a)
        {
            checkJob.reset();
            showAnswer (a, false);
        });
}

bool UpdatePanel::isCheckDue (juce::Time now) const
{
    if (settings == nullptr || ! getAutoCheck())
        return false;
    const auto last = setting (lastCheckKey).getLargeIntValue();
    return last <= 0 || now.toMilliseconds() - last >= day || now.toMilliseconds() < last;   // (a clock set back: ask)
}

bool UpdatePanel::checkIfDue()
{
    if (isBusy() || ! isCheckDue (juce::Time::getCurrentTime()))
        return false;
    // Written before asking, so other PR7-Gs opening in the DAW don't ask too.
    remember (lastCheckKey, juce::String (juce::Time::getCurrentTime().toMilliseconds()));
    auto source = updateSource;
    checkJob = std::make_unique<paragon::updates::Job<paragon::updates::Answer>> (
        [source] (const std::atomic<bool>& cancelled) { return paragon::updates::checkReleases (source, &cancelled); },
        [this] (paragon::updates::Answer a)
        {
            checkJob.reset();
            showAnswer (a, true);
        });
    return true;
}

void UpdatePanel::showAnswer (const paragon::updates::Answer& a, bool quiet)
{
    const auto wasLit = isLit();
    if (a.reached)
    {
        answer = a;
        remember (newestKey, a.newer ? a.newest : juce::String());
    }

    if (! quiet)
    {
        const auto current = updateSource.currentVersion;
        if (! a.reached)
        {
            show (State::failed, "COULDN'T CHECK FOR UPDATES", a.error.toUpperCase());
        }
        else if (a.newer)
        {
            show (State::ready, a.newest + " IS READY",
                  a.asset.has_value() ? "YOU HAVE " + current + ". WHAT'S NEW:" : a.noAsset.toUpperCase(),
                  a.notesText (updateSource.notesEndAt));
        }
        else
        {
            show (State::upToDate, "UP TO DATE", "PARAGON PR7-G " + current + " IS THE NEWEST VERSION.");
        }
    }

    if (isLit() != wasLit && onLitChanged)
        onLitChanged();
}

//==============================================================================
void UpdatePanel::startDownload (bool thenInstall)
{
    if (! answer.has_value() || ! answer->asset.has_value())
        return;
    const auto asset = *answer->asset;
    const auto version = answer->newest;
    auto source = updateSource;
    auto progressValue = downloadProgress;
    progressValue->store (0.0);
    progressShown = 0.0;

    show (State::downloading, "DOWNLOADING " + version, asset.name + "  (" + juce::File::descriptionOfSizeInBytes (asset.size) + ")");
    downloadJob = std::make_unique<paragon::updates::Job<Downloaded>> (
        [asset, version, source, progressValue, thenInstall] (const std::atomic<bool>& cancelled)
        {
            Downloaded result;
            result.zip = paragon::updates::downloadAsset (asset, source.downloadFolder, source, result.error, &cancelled,
                                                          [progressValue] (double p) { progressValue->store (p); });
            if (result.error.isEmpty() && thenInstall && ! cancelled)
            {
                const auto into = source.downloadFolder.getChildFile (version);
                if (paragon::updates::extractZip (result.zip, into, result.error))
                    result.unpacked = into;
            }
            return result;
        },
        [this, version, thenInstall] (Downloaded result)
        {
            downloadJob.reset();
            if (result.error.isNotEmpty())
            {
                show (State::failed, "THE DOWNLOAD DIDN'T FINISH", result.error.toUpperCase());
                return;
            }
            if (! thenInstall)
            {
                shownFolder = result.zip.getParentDirectory();
                show (State::downloaded, "DOWNLOADED " + version,
                      "THE ZIP IS IN " + shownFolder.getFullPathName().toUpperCase()
                          + ". UNZIP IT AND COPY " + juce::String (PR7GUpdates::bundleName).toUpperCase()
                          + " INTO YOUR VST3 FOLDER WITH " + host + " CLOSED.");
                if (revealFolder)
                    revealFolder (shownFolder);
                return;
            }
            installUnpacked (result.unpacked, version);
        });
}

void UpdatePanel::installUnpacked (const juce::File& unpacked, const juce::String& version)
{
    const auto plan = PR7GUpdates::planInstall (unpacked, installed, updateSource.downloadFolder,
                                                paragon::updates::currentProcessId());
    const auto bundle = juce::String (PR7GUpdates::bundleName).toUpperCase();
    if (plan.problem.isNotEmpty() || ! plan.writable)
    {
        // Program Files without admin rights (or nowhere known): the owner copies it by hand.
        shownFolder = plan.newBundle != juce::File() ? plan.newBundle.getParentDirectory() : unpacked;
        const auto where = plan.installed != juce::File() ? plan.installed.getParentDirectory().getFullPathName() : juce::String ("your VST3 folder");
        show (State::notWritable,
              plan.problem.isNotEmpty() ? plan.problem.toUpperCase() : "PARAGON PR7-G CAN'T WRITE TO ITS OWN FOLDER",
              (plan.problem.isEmpty() ? "WINDOWS NEEDS ADMIN RIGHTS TO CHANGE " + where.toUpperCase() + ". " : juce::String())
                  + "CLOSE " + host + ", THEN COPY " + bundle + " FROM THE FOLDER THAT JUST OPENED INTO "
                  + where.toUpperCase() + ", REPLACING THE OLD ONE.");
        if (revealFolder)
            revealFolder (shownFolder);
        return;
    }

    juce::String error;
    if (! startInstaller || ! startInstaller (plan.helper, error))
    {
        shownFolder = plan.newBundle.getParentDirectory();
        show (State::failed, "COULDN'T START THE INSTALL", error.toUpperCase());
        return;
    }
    remember (pendingKey, version);
    remember (pendingPidKey, paragon::updates::currentProcessId());
    shownFolder = updateSource.downloadFolder;
    show (State::waitingForHost, "THE UPDATE INSTALLS WHEN YOU CLOSE " + host,
          "SAVE YOUR PROJECT AND QUIT " + host + ": " + version + " REPLACES " + updateSource.currentVersion
              + " AS SOON AS IT HAS CLOSED, READY FOR THE NEXT TIME YOU OPEN IT.");
}

void UpdatePanel::showStartupNotice()
{
    if (settings == nullptr)
        return;
    const auto current = updateSource.currentVersion;
    const auto lastRun = setting (lastRunKey);
    const auto pending = setting (pendingKey);
    const auto pendingPid = setting (pendingPidKey).getIntValue();
    remember (lastRunKey, current);
    if (paragon::updates::compareVersions (setting (newestKey), current) <= 0)
        remember (newestKey, juce::String());

    if (pending.isNotEmpty() && pendingPid != paragon::updates::currentProcessId())
    {
        // The DAW has been closed since UPDATE was pressed.
        remember (pendingKey, juce::String());
        remember (pendingPidKey, juce::String());
        if (paragon::updates::compareVersions (current, pending) < 0)
        {
            shownFolder = updateSource.downloadFolder;
            show (State::notInstalled, "THE UPDATE TO " + pending + " DIDN'T INSTALL",
                  "THIS IS STILL " + current + ". UPDATE LOG.TXT IN " + shownFolder.getFullPathName().toUpperCase() + " SAYS WHY.");
            return;
        }
    }
    if (lastRun.isNotEmpty() && paragon::updates::compareVersions (current, lastRun) > 0)
        show (State::installed, "UPDATED TO " + current, "PARAGON PR7-G " + current + " IS INSTALLED. YOUR RIGS AND SETTINGS ARE AS YOU LEFT THEM.");
}

void UpdatePanel::cancel()
{
    const auto wasDownloading = downloadJob != nullptr;
    checkJob.reset();
    downloadJob.reset();   // (the job deletes its part-downloaded file)
    if (wasDownloading && answer.has_value())
        showAnswer (*answer, false);   // back to "x.y.z IS READY"
    else
        close();
}

void UpdatePanel::close()
{
    checkJob.reset();
    downloadJob.reset();
    show (State::hidden, {}, {});
}

//==============================================================================
void UpdatePanel::show (State newState, const juce::String& newTitle, const juce::String& newSubtitle, const juce::String& newNotes)
{
    state = newState;
    title = newTitle;
    subtitle = newSubtitle;
    notes.setText (newNotes, false);
    notes.setVisible (newNotes.isNotEmpty());

    const auto busy = state == State::checking || state == State::downloading;
    progress.setVisible (busy);
    if (busy)
        startTimerHz (15);
    else
        stopTimer();
    progressShown = state == State::checking ? -1.0 : 0.0;   // (checking: the bar just moves)

    const auto canDownload = answer.has_value() && answer->asset.has_value();
    updateKey.setVisible (state == State::ready && canDownload);
    downloadKey.setVisible (state == State::ready && canDownload);
    laterKey.setVisible (state == State::ready);
    cancelKey.setVisible (busy);
    againKey.setVisible (state == State::upToDate || state == State::failed);
    folderKey.setVisible (state == State::downloaded || state == State::notWritable || state == State::notInstalled || state == State::waitingForHost);
    closeKey.setVisible (! busy && state != State::ready && state != State::hidden);

    setVisible (state != State::hidden);
    if (isVisible())
        toFront (false);
    resized();
    repaint();
}

void UpdatePanel::timerCallback()
{
    if (state == State::downloading)
        progressShown = downloadProgress->load();
}

juce::Rectangle<int> UpdatePanel::cardArea() const
{
    const auto hasNotes = notes.isVisible();
    return getLocalBounds().withSizeKeepingCentre (juce::jmin (680, getWidth() - 60),
                                                   juce::jmin (hasNotes ? 480 : 250, getHeight() - 40));
}

void UpdatePanel::paint (juce::Graphics& g)
{
    g.fillAll (juce::Colours::black.withAlpha (0.6f));
    const auto card = cardArea();
    DockStyle::drawPanel (g, card.toFloat());
    auto inner = card.reduced (28, 22);
    g.setColour (state == State::failed || state == State::notWritable || state == State::notInstalled ? ParagonColours::meterRed
                                                                                                       : ParagonColours::accent);
    g.setFont (juce::FontOptions (22.0f, juce::Font::bold));
    g.drawFittedText (title, inner.removeFromTop (30), juce::Justification::centredLeft, 1, 0.8f);
    inner.removeFromTop (6);
    g.setColour (ParagonColours::textDim);
    g.setFont (juce::FontOptions (13.0f, juce::Font::bold));
    g.drawFittedText (subtitle, inner.removeFromTop (54), juce::Justification::topLeft, 3, 0.9f);
}

void UpdatePanel::resized()
{
    auto inner = cardArea().reduced (28, 22);
    inner.removeFromTop (30 + 6 + 54 + 8);
    auto keys = inner.removeFromBottom (34);
    inner.removeFromBottom (14);
    if (progress.isVisible())
        progress.setBounds (inner.removeFromTop (18));
    notes.setBounds (inner);

    for (auto* key : { &closeKey, &laterKey, &cancelKey, &folderKey, &againKey, &downloadKey, &updateKey })   // right to left
    {
        if (! key->isVisible())
            continue;
        key->setBounds (keys.removeFromRight (key == &downloadKey ? 150 : key == &folderKey || key == &againKey ? 130 : 100));
        keys.removeFromRight (10);
    }
}
