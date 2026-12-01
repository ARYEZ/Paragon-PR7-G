#pragma once

#include <juce_gui_basics/juce_gui_basics.h>
#include <juce_data_structures/juce_data_structures.h>

#include "engine/Updates.h"

// CHECK FOR UPDATES (0.93.0, the owner asked, as PR7-S got in 0.296.0-0.299.1).
//
// engine/Updates.h / .cpp are the studio's, copied unchanged; this file is
// what's PR7-G's own: where its releases are, how a plug-in installs itself,
// and the card that shows it all.
//
// A plug-in can't replace itself while the DAW has it loaded (Windows locks
// the file), so UPDATE downloads the zip, unpacks it and starts a small
// helper script that waits for the DAW's process (the plug-in's own process
// id is the DAW's) to end, then copies the new Paragon PR7-G.vst3 over the
// loaded one. It restarts nothing: the next time the DAW opens, it's there.
namespace PR7GUpdates
{
    using namespace paragon::updates;

    inline constexpr const char* bundleName = "Paragon PR7-G.vst3";

    // This plug-in's releases: ARYEZ/Paragon-PR7-G, ParagonPR7-G-vX.Y.Z-<OS>-VST3.zip.
    UpdateSource source();

    // Documents/Paragon/Paragon PR7-G/Updates.
    juce::File downloadFolder();

    // The .vst3 bundle a module is inside (the plug-in's own .dll / .so /
    // binary, from File::currentExecutableFile): the first folder above it
    // whose name ends in .vst3. (On Windows the module is itself called
    // "Paragon PR7-G.vst3", so the search starts at its folder.) None if it
    // isn't in one (the tests' executable).
    juce::File bundleOf (const juce::File& module);

    // The bundle this plug-in was loaded from, if any.
    juce::File installedBundle();

    // A folder called `name` in `folder` or below it (the bundle in an unpacked zip), else none.
    juce::File findFolderNamed (const juce::File& folder, const juce::String& name);

    // The DAW's name for the messages, in capitals ("REAPER"), or "YOUR DAW".
    juce::String hostName();

    // How an unpacked release replaces the installed bundle.
    struct InstallPlan
    {
        juce::File newBundle, installed;
        bool writable = false;   // false: the installed bundle's folder can't be written (Program Files without admin rights)
        juce::String problem;    // set when there's nothing to install from or to
        HelperPlan helper;       // copies newBundle's contents into installed once process `hostPid` has ended
    };
    InstallPlan planInstall (const juce::File& unpacked, const juce::File& installed, const juce::File& logFolder, int hostPid);
}

//==============================================================================
// The card over the whole window: CHECKING, UP TO DATE, "x.y.z IS READY"
// with the notes and UPDATE / DOWNLOAD ONLY / LATER, the download's progress
// and CANCEL, then what happens next. Hidden when there's nothing to show.
class UpdatePanel final : public juce::Component,
                          private juce::Timer
{
public:
    enum class State { hidden, checking, upToDate, ready, failed, downloading, downloaded, waitingForHost, notWritable, installed, notInstalled };

    // `settings`: the PR7-G settings file (none in tests: nothing is
    // remembered, no quiet check, no notice after a load).
    explicit UpdatePanel (std::unique_ptr<juce::PropertiesFile> settings = {});
    ~UpdatePanel() override;

    // CHECK FOR UPDATES: shows the card and asks GitHub.
    void checkNow();

    // The quiet check when the window opens: at most once a day, if it's on,
    // and it only lights the button. True if it asked.
    bool checkIfDue();
    bool isCheckDue (juce::Time now) const;

    // After a load: "UPDATED TO x.y.z" once if the version went up (or, if an
    // update was waiting for the DAW to close and didn't happen, says so).
    void showStartupNotice();

    // An answer from GitHub (public for the tests). Quiet: only light the button.
    void showAnswer (const paragon::updates::Answer&, bool quiet);

    // UPDATE, from an unpacked release (public for the tests).
    void installUnpacked (const juce::File& unpacked, const juce::String& version);

    // A newer version is known: the button says UPDATE READY.
    bool isLit() const;
    std::function<void()> onLitChanged;

    // The once-a-day check (on unless turned off; saved on this computer).
    bool getAutoCheck() const;
    void setAutoCheck (bool);

    // Hooks the tests replace: what this plug-in is, where it's installed,
    // starting the helper and opening a folder for the owner.
    paragon::updates::UpdateSource updateSource = PR7GUpdates::source();
    juce::File installed = PR7GUpdates::installedBundle();
    juce::String host = PR7GUpdates::hostName();
    std::function<bool (const paragon::updates::HelperPlan&, juce::String& error)> startInstaller;
    std::function<void (const juce::File&)> revealFolder;

    // For the tests.
    State getState() const noexcept { return state; }
    juce::String getTitle() const { return title; }
    juce::String getSubtitle() const { return subtitle; }
    juce::String getNotes() const { return notes.getText(); }
    juce::TextButton& getUpdateKey() noexcept { return updateKey; }
    juce::TextButton& getDownloadKey() noexcept { return downloadKey; }
    juce::TextButton& getLaterKey() noexcept { return laterKey; }
    juce::TextButton& getCancelKey() noexcept { return cancelKey; }
    juce::TextButton& getCheckAgainKey() noexcept { return againKey; }
    juce::TextButton& getFolderKey() noexcept { return folderKey; }
    juce::TextButton& getCloseKey() noexcept { return closeKey; }
    bool isBusy() const noexcept { return checkJob != nullptr || downloadJob != nullptr; }

    void paint (juce::Graphics&) override;
    void resized() override;

private:
    struct Downloaded
    {
        juce::File zip, unpacked;
        juce::String error;
    };

    void show (State, const juce::String& title, const juce::String& subtitle, const juce::String& notes = {});
    void startDownload (bool thenInstall);
    void cancel();
    void close();
    void timerCallback() override;
    juce::Rectangle<int> cardArea() const;
    juce::String setting (const char* key, const juce::String& fallback = {}) const;
    void remember (const char* key, const juce::var& value);

    std::unique_ptr<juce::PropertiesFile> settings;
    State state = State::hidden;
    juce::String title, subtitle;
    std::optional<paragon::updates::Answer> answer;   // the last check's
    juce::File shownFolder;                           // OPEN FOLDER opens this

    std::unique_ptr<paragon::updates::Job<paragon::updates::Answer>> checkJob;
    std::unique_ptr<paragon::updates::Job<Downloaded>> downloadJob;
    std::shared_ptr<std::atomic<double>> downloadProgress = std::make_shared<std::atomic<double>> (0.0);
    double progressShown = 0.0;

    juce::TextEditor notes;
    juce::ProgressBar progress { progressShown };
    juce::TextButton updateKey { "UPDATE" }, downloadKey { "DOWNLOAD ONLY" }, laterKey { "LATER" }, cancelKey { "CANCEL" },
                     againKey { "CHECK AGAIN" }, folderKey { "OPEN FOLDER" }, closeKey { "CLOSE" };

    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR (UpdatePanel)
};
