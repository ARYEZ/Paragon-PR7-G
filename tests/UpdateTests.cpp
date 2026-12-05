// CHECK FOR UPDATES (0.93.0): engine/Updates.h (the studio's, PR7-S 0.299.1) and PR7-G's own part,
// ui/UpdatePanel.h, without a network. Most of these are PR7-S's tests/UpdateTests.cpp with PR7-G's
// release names; the bundle, install-plan and panel tests are PR7-G's. `[.updates-live]` really asks
// GitHub (hidden: run it by hand).
#include <catch2/catch_test_macros.hpp>

#include <thread>

#include "PluginEditor.h"
#include "PluginProcessor.h"
#include "engine/Updates.h"
#include "ui/MainView.h"
#include "ui/UpdatePanel.h"

using namespace paragon::updates;

namespace
{
    // Shaped like GitHub's answer (fields we don't read left out): newest first as GitHub gives them,
    // a draft and a prerelease that mustn't count, one release with only a Windows zip.
    const char* releasesJson = R"([
      { "tag_name": "v0.96.0", "name": "Paragon PR7-G v0.96.0", "draft": true, "prerelease": false,
        "body": "a draft", "html_url": "https://example.com/draft", "assets": [] },
      { "tag_name": "v0.95.1-beta", "name": "beta", "draft": false, "prerelease": true,
        "body": "a prerelease", "html_url": "https://example.com/beta", "assets": [] },
      { "tag_name": "v0.95.0", "name": "Paragon PR7-G v0.95.0", "draft": false, "prerelease": false,
        "html_url": "https://github.com/ARYEZ/Paragon-PR7-G/releases/tag/v0.95.0",
        "body": "\n**Bold news.** The `code` and [a link](https://example.com).\n\n* one\n* two\n\n\n## Installing\n\nDownload the zip.",
        "assets": [
          { "name": "ParagonPR7-G-v0.95.0-Linux-VST3.zip", "size": 5413977,
            "browser_download_url": "https://github.com/ARYEZ/Paragon-PR7-G/releases/download/v0.95.0/ParagonPR7-G-v0.95.0-Linux-VST3.zip" },
          { "name": "ParagonPR7-G-v0.95.0-macOS-VST3.zip", "size": 9413977,
            "browser_download_url": "https://github.com/ARYEZ/Paragon-PR7-G/releases/download/v0.95.0/ParagonPR7-G-v0.95.0-macOS-VST3.zip" },
          { "name": "ParagonPR7-G-v0.95.0-Windows-VST3.zip", "size": 10837147,
            "browser_download_url": "https://github.com/ARYEZ/Paragon-PR7-G/releases/download/v0.95.0/ParagonPR7-G-v0.95.0-Windows-VST3.zip" } ] },
      { "tag_name": "v0.94.0", "name": "Paragon PR7-G v0.94.0", "draft": false, "prerelease": false,
        "body": "- **Seven** things.\n\n## Installing\nnot this", "html_url": "x",
        "assets": [ { "name": "ParagonPR7-G-v0.94.0-Windows-VST3.zip", "size": 10, "browser_download_url": "w" } ] },
      { "tag_name": "v0.93.0", "name": "Paragon PR7-G v0.93.0", "draft": false, "prerelease": false,
        "body": "ours", "html_url": "y", "assets": [] },
      { "tag_name": "v0.92.0", "name": "old", "draft": false, "prerelease": false, "body": "older", "html_url": "z", "assets": [] }
    ])";

    UpdateSource sourceAt (const juce::String& version)
    {
        auto s = PR7GUpdates::source();
        s.currentVersion = version;
        return s;
    }

    std::vector<Release> releases()
    {
        juce::String error;
        return parseReleases (releasesJson, error);
    }

    // A folder shaped as an unpacked Windows release: the bundle, and the module inside it with the same name.
    juce::File makeBundle (const juce::File& parent, const juce::String& contents)
    {
        const auto module = parent.getChildFile (PR7GUpdates::bundleName).getChildFile ("Contents")
                                  .getChildFile ("x86_64-win").getChildFile (PR7GUpdates::bundleName);
        module.getParentDirectory().createDirectory();
        module.replaceWithText (contents);
        return parent.getChildFile (PR7GUpdates::bundleName);
    }
}

TEST_CASE ("0.93.0: versions compare number by number; PR7-G's releases and zips", "[updates]")
{
    CHECK (compareVersions ("0.93.0", "0.100.0") < 0);
    CHECK (compareVersions ("0.100.0", "1.0.0") < 0);
    CHECK (compareVersions ("0.9.10", "0.9.9") > 0);      // (not as text)
    CHECK (compareVersions ("v0.93.0", "0.93.0") == 0);
    CHECK (compareVersions ("1.2", "1.2.0") == 0);
    CHECK (compareVersions ("1.2.3-beta", "1.2.3") == 0);
    CHECK (versionOfTag ("v0.93.0") == "0.93.0");
    CHECK (versionNumbers ("garbage").empty());

    const auto source = PR7GUpdates::source();
    CHECK (source.currentVersion == JucePlugin_VersionString);
    CHECK (source.releasesUrl() == "https://api.github.com/repos/ARYEZ/Paragon-PR7-G/releases?per_page=30");
    CHECK (source.assetEndingFor (Platform::windows) == "-Windows-VST3.zip");
    CHECK (source.assetEndingFor (Platform::linux) == "-Linux-VST3.zip");
    CHECK (source.assetEndingFor (Platform::mac) == "-macOS-VST3.zip");
    CHECK (source.downloadFolder.getFullPathName().endsWith (juce::File::getSeparatorString() + "Paragon"
                                                             + juce::File::getSeparatorString() + "Paragon PR7-G"
                                                             + juce::File::getSeparatorString() + "Updates"));
    CHECK (source.downloadFolder.isAChildOf (juce::File::getSpecialLocation (juce::File::userDocumentsDirectory)));
}

TEST_CASE ("0.93.0: GitHub's releases read, drafts and prereleases left out", "[updates]")
{
    juce::String error;
    const auto all = parseReleases (releasesJson, error);
    CHECK (error.isEmpty());
    REQUIRE (all.size() == 4);
    CHECK (all[0].version == "0.95.0");
    CHECK (all[3].version == "0.92.0");
    REQUIRE (all[0].assets.size() == 3);
    CHECK (all[0].assets[2].size == 10837147);
    CHECK (all[0].assetEndingWith ("-Windows-VST3.zip")->name == "ParagonPR7-G-v0.95.0-Windows-VST3.zip");
    CHECK (all[1].assetEndingWith ("-Linux-VST3.zip") == nullptr);

    // An error object (rate limit) and rubbish say why.
    juce::String limited;
    CHECK (parseReleases (R"({ "message": "API rate limit exceeded" })", limited).empty());
    CHECK (limited.contains ("rate limit"));
    juce::String bad;
    CHECK (parseReleases ("<html>", bad).empty());
    CHECK (bad.isNotEmpty());
}

TEST_CASE ("0.93.0: the answer: newer or not, the notes since ours, the zip for this computer", "[updates]")
{
    const auto all = releases();
    const auto ours = answerFrom (sourceAt ("0.93.0"), all, Platform::windows);
    CHECK (ours.reached);
    CHECK (ours.newer);
    CHECK (ours.newest == "0.95.0");
    REQUIRE (ours.since.size() == 2);   // 0.95.0 and 0.94.0, not ours or older
    REQUIRE (ours.asset.has_value());
    CHECK (ours.asset->name == "ParagonPR7-G-v0.95.0-Windows-VST3.zip");
    CHECK (answerFrom (sourceAt ("0.93.0"), all, Platform::linux).asset->name.endsWith ("-Linux-VST3.zip"));
    CHECK (answerFrom (sourceAt ("0.93.0"), all, Platform::mac).asset->name.endsWith ("-macOS-VST3.zip"));

    const auto notes = ours.notesText ("## Installing");
    CHECK (notes.startsWith ("0.95.0\nBold news. The code and a link."));
    CHECK (notes.contains ("- one\n- two"));
    CHECK (notes.contains ("0.94.0\n- Seven things."));
    CHECK (! notes.contains ("Download the zip"));
    CHECK (! notes.contains ("not this"));
    CHECK (! notes.contains ("**"));

    const auto upToDate = answerFrom (sourceAt ("0.95.0"), all, Platform::windows);
    CHECK (! upToDate.newer);
    CHECK (upToDate.since.empty());
    CHECK (! answerFrom (sourceAt ("0.97.0"), all, Platform::windows).newer);   // (ahead of the releases: a build here)
}

TEST_CASE ("0.93.0: the helper scripts quote every path and wait for the process", "[updates]")
{
   #if JUCE_WINDOWS
    HelperPlan plan;
    plan.copies.push_back ({ juce::File ("C:\\Users\\Me\\Documents\\Paragon\\Paragon PR7-G\\Updates\\0.95.0\\Paragon PR7-G.vst3"),
                             juce::File ("C:\\Program Files\\Common Files\\VST3 100%\\Paragon PR7-G.vst3") });
    plan.waitForPid = 4321;
    plan.waitSeconds = 86400;
    plan.log = juce::File ("C:\\Users\\Me\\Documents\\Paragon\\Paragon PR7-G\\Updates\\update log.txt");
    const auto windows = helperScript (plan, Platform::windows);
    CHECK (windows.contains ("tasklist /FI \"PID eq 4321\""));
    CHECK (windows.contains ("robocopy \"C:\\Users\\Me\\Documents\\Paragon\\Paragon PR7-G\\Updates\\0.95.0\\Paragon PR7-G.vst3\" "
                             "\"C:\\Program Files\\Common Files\\VST3 100%%\\Paragon PR7-G.vst3\" /E"));
    CHECK (windows.contains (">> \"C:\\Users\\Me\\Documents\\Paragon\\Paragon PR7-G\\Updates\\update log.txt\""));
    CHECK (windows.contains ("GEQ 86400"));
    CHECK (! windows.contains ("start \"\""));   // (a plug-in restarts nothing)
   #else   // (juce::File turns these paths into Windows ones there, so the text can't match)
    HelperPlan linux;
    linux.copies.push_back ({ juce::File ("/home/me/Paragon/Updates/0.95.0/Paragon PR7-G.vst3"), juce::File ("/home/me/it's/.vst3/Paragon PR7-G.vst3") });
    linux.waitForPid = 4321;
    linux.log = juce::File ("/home/me/update log.txt");
    const auto sh = helperScript (linux, Platform::linux);
    CHECK (sh.startsWith ("#!/bin/sh"));
    CHECK (sh.contains ("while kill -0 4321"));
    CHECK (sh.contains ("cp -a '/home/me/Paragon/Updates/0.95.0/Paragon PR7-G.vst3'/. '/home/me/it'\\''s/.vst3/Paragon PR7-G.vst3'/"));
    CHECK (sh.contains (">> '/home/me/update log.txt'"));
    CHECK (! sh.contains ("nohup"));   // (a plug-in restarts nothing)
   #endif
    CHECK (helperScript ({}, Platform::linux).contains ("kill -0") == false);   // (no process: no wait)
}

TEST_CASE ("0.93.0: a folder tried for writing, a release zip unpacked and its bundle found", "[updates]")
{
    const juce::TemporaryFile temp;
    const auto folder = temp.getFile();
    REQUIRE (folder.createDirectory());
    CHECK (canWriteTo (folder));
    CHECK (folder.getNumberOfChildFiles (juce::File::findFilesAndDirectories) == 0);   // (the probe removed)
    CHECK (! canWriteTo (folder.getChildFile ("missing")));

    // A zip shaped as a release's (Windows: the module inside has the bundle's own name).
    const auto source = folder.getChildFile ("source");
    makeBundle (source, "the new plug-in");
    source.getChildFile (PR7GUpdates::bundleName).getChildFile ("Contents").getChildFile ("Resources").getChildFile ("moduleinfo.json").create();
    juce::ZipFile::Builder builder;
    for (const auto& entry : juce::RangedDirectoryIterator (source, true, "*", juce::File::findFiles))
        builder.addFile (entry.getFile(), 6, entry.getFile().getRelativePathFrom (source).replaceCharacter ('\\', '/'));
    const auto zip = folder.getChildFile ("ParagonPR7-G-v0.95.0-Windows-VST3.zip");
    {
        juce::FileOutputStream out (zip);
        REQUIRE (builder.writeToStream (out, nullptr));
    }
    const auto into = folder.getChildFile ("0.95.0");
    into.getChildFile ("leftover.txt").create();   // (emptied first)
    juce::String error;
    REQUIRE (extractZip (zip, into, error));
    CHECK (error.isEmpty());
    CHECK (! into.getChildFile ("leftover.txt").exists());

    // The bundle is the folder, not the module file of the same name inside it.
    const auto bundle = PR7GUpdates::findFolderNamed (into, PR7GUpdates::bundleName);
    CHECK (bundle == into.getChildFile (PR7GUpdates::bundleName));
    CHECK (bundle.isDirectory());
    CHECK (findFileNamed (into, PR7GUpdates::bundleName).loadFileAsString() == "the new plug-in");
    CHECK (PR7GUpdates::findFolderNamed (into, "nothing") == juce::File());

    // A broken zip says so.
    const auto broken = folder.getChildFile ("broken.zip");
    broken.replaceWithText ("not a zip");
    juce::String brokenError;
    CHECK (! extractZip (broken, folder.getChildFile ("b"), brokenError));
    CHECK (brokenError.isNotEmpty());
}

TEST_CASE ("0.93.0: the .vst3 bundle found from the plug-in's own module path", "[updates]")
{
    const auto vst3 = juce::File::getSpecialLocation (juce::File::tempDirectory).getChildFile ("Common Files").getChildFile ("VST3");
    const auto bundle = vst3.getChildFile (PR7GUpdates::bundleName);
    // Windows: the module has the bundle's name, so the search starts above it.
    CHECK (PR7GUpdates::bundleOf (bundle.getChildFile ("Contents").getChildFile ("x86_64-win").getChildFile (PR7GUpdates::bundleName)) == bundle);
    // Linux and macOS.
    CHECK (PR7GUpdates::bundleOf (bundle.getChildFile ("Contents").getChildFile ("x86_64-linux").getChildFile ("Paragon PR7-G.so")) == bundle);
    CHECK (PR7GUpdates::bundleOf (bundle.getChildFile ("Contents").getChildFile ("MacOS").getChildFile ("Paragon PR7-G")) == bundle);
    // Somewhere else named .vst3 in capitals (some installers do).
    CHECK (PR7GUpdates::bundleOf (vst3.getChildFile ("PARAGON.VST3").getChildFile ("Contents").getChildFile ("x").getChildFile ("m.dll"))
           == vst3.getChildFile ("PARAGON.VST3"));
    // Not in a bundle: none (the tests' own executable is one of those).
    CHECK (PR7GUpdates::bundleOf (vst3.getChildFile ("loose.dll")) == juce::File());
    CHECK (PR7GUpdates::installedBundle() == juce::File());
}

TEST_CASE ("0.93.0: the install plan: the new bundle over the loaded one, once the DAW has quit", "[updates]")
{
    const juce::TemporaryFile temp;
    const auto folder = temp.getFile();
    const auto unpacked = folder.getChildFile ("Updates").getChildFile ("0.95.0");
    const auto newBundle = makeBundle (unpacked, "new");
    const auto installed = makeBundle (folder.getChildFile ("VST3"), "old");

    const auto plan = PR7GUpdates::planInstall (unpacked, installed, folder.getChildFile ("Updates"), 4321);
    CHECK (plan.problem.isEmpty());
    CHECK (plan.writable);
    CHECK (plan.newBundle == newBundle);
    REQUIRE (plan.helper.copies.size() == 1);
    CHECK (plan.helper.copies[0].from == newBundle);
    CHECK (plan.helper.copies[0].to == installed);
    CHECK (plan.helper.waitForPid == 4321);
    CHECK (plan.helper.waitSeconds >= 12 * 60 * 60);   // (the DAW may stay open for hours)
    CHECK (plan.helper.thenStart == juce::File());     // (it restarts nothing)
    CHECK (plan.helper.log == folder.getChildFile ("Updates").getChildFile ("update log.txt"));

    // Somewhere it can't write (Program Files without admin rights; here: a folder that isn't there).
    const auto locked = PR7GUpdates::planInstall (unpacked, folder.getChildFile ("Program Files").getChildFile (PR7GUpdates::bundleName),
                                                  folder, 4321);
    CHECK (locked.problem.isEmpty());
    CHECK (! locked.writable);
    // Nothing to install from, or not known where it's installed.
    CHECK (PR7GUpdates::planInstall (folder.getChildFile ("empty"), installed, folder, 1).problem.contains ("no Paragon PR7-G.vst3"));
    CHECK (PR7GUpdates::planInstall (unpacked, {}, folder, 1).problem.contains ("where"));
}

#if ! JUCE_WINDOWS
TEST_CASE ("0.93.0: the Linux helper waits for the DAW, then copies the new bundle over the loaded one", "[updates]")
{
    const juce::TemporaryFile temp;
    const auto folder = temp.getFile();
    const auto unpacked = folder.getChildFile ("0.95.0");
    makeBundle (unpacked, "new");
    const auto installed = makeBundle (folder.getChildFile ("it's VST3"), "old");
    installed.getChildFile ("Contents").getChildFile ("keep.txt").replaceWithText ("mine");

    juce::ChildProcess sleeper;   // (the "DAW" the helper must wait for: it says its own id first, then sleeps)
    REQUIRE (sleeper.start (juce::StringArray { "/bin/sh", "-c", "echo $$; exec sleep 1" }));
    juce::String said;
    char buffer[1];   // (one byte at a time: JUCE reads the pipe with fread, which waits for the whole buffer or the end)
    for (int i = 0; i < 100 && ! said.containsChar ('\n'); ++i)
    {
        const auto got = sleeper.readProcessOutput (buffer, (int) sizeof (buffer));
        if (got > 0)
            said += juce::String::fromUTF8 (buffer, got);
        else
            juce::Thread::sleep (10);
    }
    const auto sleeperId = said.trim().getIntValue();
    REQUIRE (sleeperId > 0);

    const auto plan = PR7GUpdates::planInstall (unpacked, installed, folder, sleeperId);
    REQUIRE (plan.writable);
    const auto script = folder.getChildFile ("update.sh");
    script.replaceWithText (helperScript (plan.helper, Platform::linux), false, false, "\n");
    // (reaped as it ends: a finished child nobody has waited for is a zombie, and kill -0 still finds it)
    std::thread reaper ([&sleeper] { sleeper.waitForProcessToFinish (10000); });
    const auto started = juce::Time::getMillisecondCounterHiRes();
    juce::ChildProcess helper;
    REQUIRE (helper.start (juce::StringArray { "/bin/sh", script.getFullPathName() }));
    helper.waitForProcessToFinish (20000);
    reaper.join();
    INFO (script.loadFileAsString() + "\n---\n" + plan.helper.log.loadFileAsString());
    CHECK (juce::Time::getMillisecondCounterHiRes() - started > 500.0);   // (it waited for the "DAW")
    CHECK (helper.getExitCode() == 0);
    CHECK (findFileNamed (installed, PR7GUpdates::bundleName).loadFileAsString() == "new");
    CHECK (installed.getChildFile ("Contents").getChildFile ("keep.txt").loadFileAsString() == "mine");
    CHECK (plan.helper.log.loadFileAsString().contains ("Copied."));
}
#endif

TEST_CASE ("0.93.0: the update card with the answer handed in", "[updates][ui]")
{
    UpdatePanel panel;
    panel.setSize (MainView::width, MainView::height);
    panel.updateSource = sourceAt ("0.93.0");
    int litChanges = 0;
    panel.onLitChanged = [&] { ++litChanges; };
    const auto all = releases();
    CHECK (! panel.isVisible());
    CHECK (! panel.checkIfDue());   // (never without the settings file: tests and pluginval)

    // A quiet check finding nothing: nothing shown, nothing lit.
    panel.updateSource.currentVersion = "0.95.0";
    panel.showAnswer (answerFrom (panel.updateSource, all), true);
    CHECK (panel.getState() == UpdatePanel::State::hidden);
    CHECK (! panel.isLit());
    CHECK (litChanges == 0);

    // A quiet check finding a newer one: lit, no card.
    panel.updateSource.currentVersion = "0.93.0";
    panel.showAnswer (answerFrom (panel.updateSource, all), true);
    CHECK (! panel.isVisible());
    CHECK (panel.isLit());
    CHECK (litChanges == 1);

    // Asked: the card with every newer version's notes and the three keys.
    panel.showAnswer (answerFrom (panel.updateSource, all), false);
    CHECK (panel.isVisible());
    CHECK (panel.getState() == UpdatePanel::State::ready);
    CHECK (panel.getTitle() == "0.95.0 IS READY");
    CHECK (panel.getSubtitle().contains ("YOU HAVE 0.93.0"));
    CHECK (panel.getNotes().contains ("Bold news."));
    CHECK (panel.getNotes().contains ("Seven things."));
    CHECK (panel.getUpdateKey().isVisible());
    CHECK (panel.getDownloadKey().isVisible());
    CHECK (panel.getLaterKey().isVisible());
    CHECK (! panel.getCloseKey().isVisible());
    for (auto* key : { &panel.getUpdateKey(), &panel.getDownloadKey(), &panel.getLaterKey() })
        CHECK (panel.getLocalBounds().contains (key->getBounds()));
    panel.getLaterKey().onClick();   // LATER: the card goes, the key stays lit
    CHECK (! panel.isVisible());
    CHECK (panel.isLit());

    // Up to date; GitHub not reached.
    panel.updateSource.currentVersion = "0.95.0";
    panel.showAnswer (answerFrom (panel.updateSource, all), false);
    CHECK (panel.getState() == UpdatePanel::State::upToDate);
    CHECK (panel.getTitle() == "UP TO DATE");
    CHECK (panel.getCheckAgainKey().isVisible());
    CHECK (! panel.getUpdateKey().isVisible());
    CHECK (! panel.isLit());
    Answer failed;
    failed.error = "Couldn't reach GitHub";
    panel.showAnswer (failed, false);
    CHECK (panel.getState() == UpdatePanel::State::failed);
    CHECK (panel.getSubtitle().contains ("COULDN'T REACH GITHUB"));
    panel.getCloseKey().onClick();
    CHECK (! panel.isVisible());
}

TEST_CASE ("0.93.0: UPDATE starts the helper for the DAW's process; no write access opens the folder instead", "[updates][ui]")
{
    const juce::TemporaryFile temp;
    const auto folder = temp.getFile();
    const auto unpacked = folder.getChildFile ("0.95.0");
    makeBundle (unpacked, "new");

    UpdatePanel panel;
    panel.setSize (MainView::width, MainView::height);
    panel.updateSource = sourceAt ("0.93.0");
    panel.updateSource.downloadFolder = folder;
    panel.host = "REAPER";
    std::optional<HelperPlan> started;
    panel.startInstaller = [&] (const HelperPlan& plan, juce::String&) { started = plan; return true; };
    juce::File revealed;
    panel.revealFolder = [&] (const juce::File& f) { revealed = f; };

    // Writable: the helper waits for this process (the DAW's) and copies over the loaded bundle.
    panel.installed = makeBundle (folder.getChildFile ("VST3"), "old");
    panel.installUnpacked (unpacked, "0.95.0");
    CHECK (panel.getState() == UpdatePanel::State::waitingForHost);
    CHECK (panel.getTitle() == "THE UPDATE INSTALLS WHEN YOU CLOSE REAPER");
    REQUIRE (started.has_value());
    CHECK (started->waitForPid == currentProcessId());
    REQUIRE (started->copies.size() == 1);
    CHECK (started->copies[0].to == panel.installed);
    CHECK (started->thenStart == juce::File());
    CHECK (revealed == juce::File());

    // Not writable (C:\Program Files\Common Files\VST3 without admin rights): says so, opens the unpacked folder.
    started.reset();
    panel.installed = folder.getChildFile ("Program Files").getChildFile (PR7GUpdates::bundleName);
    panel.installUnpacked (unpacked, "0.95.0");
    CHECK (panel.getState() == UpdatePanel::State::notWritable);
    CHECK (panel.getSubtitle().contains ("ADMIN RIGHTS"));
    CHECK (panel.getSubtitle().contains ("CLOSE REAPER"));
    CHECK (! started.has_value());
    CHECK (revealed == unpacked);
    CHECK (panel.getFolderKey().isVisible());

    // The helper wouldn't start: says so.
    panel.installed = makeBundle (folder.getChildFile ("VST3"), "old");
    panel.startInstaller = [] (const HelperPlan&, juce::String& error) { error = "Couldn't start update.cmd"; return false; };
    panel.installUnpacked (unpacked, "0.95.0");
    CHECK (panel.getState() == UpdatePanel::State::failed);
    CHECK (panel.getSubtitle().contains ("UPDATE.CMD"));
}

TEST_CASE ("0.93.0: the update settings: the daily check, and UPDATED TO once after the version went up", "[updates][ui]")
{
    const juce::TemporaryFile temp (".settings");
    const auto settingsAt = [&]
    {
        return std::make_unique<juce::PropertiesFile> (temp.getFile(), juce::PropertiesFile::Options());
    };
    const auto now = juce::Time::getCurrentTime();

    {
        UpdatePanel panel (settingsAt());
        panel.updateSource = sourceAt ("0.93.0");
        CHECK (panel.getAutoCheck());               // (on unless turned off)
        CHECK (panel.isCheckDue (now));             // (never asked)
        panel.setAutoCheck (false);
        CHECK (! panel.isCheckDue (now));
        panel.showStartupNotice();                  // (first run of this version, none before: nothing to say)
        CHECK (! panel.isVisible());
    }
    {
        auto file = settingsAt();
        CHECK (! file->getBoolValue ("updateCheckAuto", true));
        CHECK (file->getValue ("updateLastRun") == "0.93.0");
        file->setValue ("updateCheckAuto", true);
        file->setValue ("updateLastCheck", juce::String (now.toMilliseconds() - 60 * 60 * 1000));   // an hour ago
        file->setValue ("updateLastRun", "0.92.0");                                                // the version before
        file->saveIfNeeded();
    }
    {
        UpdatePanel panel (settingsAt());
        panel.updateSource = sourceAt ("0.93.0");
        CHECK (! panel.isCheckDue (now));                                  // (once a day)
        CHECK (panel.isCheckDue (now + juce::RelativeTime::hours (24)));
        panel.showStartupNotice();
        CHECK (panel.getState() == UpdatePanel::State::installed);
        CHECK (panel.getTitle() == "UPDATED TO 0.93.0");
    }
    {
        UpdatePanel panel (settingsAt());   // the next window: not again
        panel.updateSource = sourceAt ("0.93.0");
        panel.showStartupNotice();
        CHECK (! panel.isVisible());
    }

    // An update waiting for this DAW to close: nothing said yet. After the DAW (another process) had it and
    // the version didn't go up: it didn't install, and the log says why.
    {
        auto file = settingsAt();
        file->setValue ("updatePending", "0.95.0");
        file->setValue ("updatePendingPid", currentProcessId());
        file->saveIfNeeded();
    }
    {
        UpdatePanel panel (settingsAt());
        panel.updateSource = sourceAt ("0.93.0");
        panel.showStartupNotice();
        CHECK (! panel.isVisible());
    }
    {
        auto file = settingsAt();
        file->setValue ("updatePendingPid", currentProcessId() + 1);
        file->saveIfNeeded();
    }
    {
        UpdatePanel panel (settingsAt());
        panel.updateSource = sourceAt ("0.93.0");
        panel.showStartupNotice();
        CHECK (panel.getState() == UpdatePanel::State::notInstalled);
        CHECK (panel.getSubtitle().contains ("UPDATE LOG.TXT"));
        CHECK (settingsAt()->getValue ("updatePending").isEmpty());
    }

    // A newer version found by a quiet check stays lit in the next window, until it's the one running.
    {
        UpdatePanel panel (settingsAt());
        panel.updateSource = sourceAt ("0.93.0");
        panel.showAnswer (answerFrom (panel.updateSource, releases()), true);
    }
    {
        UpdatePanel panel (settingsAt());
        panel.updateSource = sourceAt ("0.93.0");
        CHECK (panel.isLit());
        panel.updateSource.currentVersion = "0.95.0";
        panel.showStartupNotice();
        CHECK (! panel.isLit());
    }
}

TEST_CASE ("0.93.0: CHECK FOR UPDATES on SETTINGS lights up when a newer version is found", "[updates][ui]")
{
    ParagonX1AudioProcessor processor;
    std::unique_ptr<juce::AudioProcessorEditor> editor (processor.createEditor());
    auto* view = dynamic_cast<MainView*> (editor->getChildComponent (0));
    REQUIRE (view != nullptr);
    auto& settings = view->getSettingsPage();
    auto& panel = view->getUpdatePanel();
    CHECK (settings.getCheckUpdatesKey().getButtonText() == "CHECK FOR UPDATES");
    CHECK (settings.getAutoCheckToggle().getToggleState());
    CHECK (! panel.isVisible());   // (no notice and no quiet check outside a DAW)
    CHECK (! panel.isBusy());
    CHECK (panel.getParentComponent() == view);
    CHECK (panel.getBounds() == view->getLocalBounds());

    panel.updateSource.currentVersion = "0.93.0";
    panel.showAnswer (answerFrom (panel.updateSource, releases()), true);
    CHECK (settings.getCheckUpdatesKey().getButtonText() == "UPDATE READY");
    CHECK (! panel.isVisible());
}

TEST_CASE ("0.93.0: the Windows helper runs through cmd.exe, its path quoted twice", "[updates]")
{
    // cmd /c takes away the outer pair of quotes, so a path with spaces needs two pairs (PR7-S 0.299.1).
    CHECK (helperCommandLine ("C:\\Users\\me\\Documents\\Paragon\\Paragon PR7-G\\Updates\\update.cmd")
           == "/d /c \"\"C:\\Users\\me\\Documents\\Paragon\\Paragon PR7-G\\Updates\\update.cmd\"\"");
}

TEST_CASE ("0.93.0: GitHub really asked (needs the internet)", "[.updates-live]")
{
    auto source = PR7GUpdates::source();
    source.currentVersion = "0.1.0";
    const auto answer = checkReleases (source);
    INFO (answer.error);
    REQUIRE (answer.reached);
    CHECK (answer.newer);
    CHECK (compareVersions (answer.newest, "0.92.0") >= 0);
    REQUIRE (answer.asset.has_value());
    CHECK (answer.asset->size > 1000000);
    std::printf ("Newest: %s, %d newer releases, this computer's zip: %s (%lld bytes)\nNotes of the newest:\n%s\n",
                 answer.newest.toRawUTF8(), (int) answer.since.size(), answer.asset->name.toRawUTF8(), (long long) answer.asset->size,
                 plainNotes (answer.since.front().notes, source.notesEndAt).substring (0, 600).toRawUTF8());
}

//==============================================================================
// GitHub's web pages when its API says no (Updates.cpp, the family's copy): the API answers 60 requests an hour
// per internet address, shared by every family app on the computer and PR7-U, which asks for all of them at once.
TEST_CASE ("Updates: the web pages stand in when GitHub's API says no", "[updates]")
{
    using namespace paragon::updates;
    const juce::String repo = "ARYEZ/Paragon-Example";

    // The latest release's page names its tag; a repository without one shows its releases list instead.
    REQUIRE (tagFromReleasePage ("<head><meta property=\"og:url\" content=\"/ARYEZ/Paragon-Example/releases/tag/v1.4.0\" />")
             == "v1.4.0");
    REQUIRE (tagFromReleasePage ("<meta property=\"og:url\" content=\"/ARYEZ/Paragon-Example/releases\" />").isEmpty());
    REQUIRE (tagFromReleasePage ("<html>nothing</html>").isEmpty());

    // The files list: every download link once (sizes aren't on the page).
    const auto files = assetsFromFilesList (
        "<a href=\"/ARYEZ/Paragon-Example/releases/download/v1.4.0/Example-v1.4.0-Windows-VST3.zip\" rel=\"nofollow\">"
        "<a href=\"/ARYEZ/Paragon-Example/releases/download/v1.4.0/Example-v1.4.0-Windows-VST3.zip\">"
        "<a href=\"/ARYEZ/Paragon-Example/archive/refs/tags/v1.4.0.zip\">"
        "<a href=\"/ARYEZ/Paragon-Example/releases/download/v1.4.0/Example-v1.4.0-Linux-VST3.zip\">");
    REQUIRE (files.size() == 2);
    CHECK (files[0].name == "Example-v1.4.0-Windows-VST3.zip");
    CHECK (files[0].url == "https://github.com/ARYEZ/Paragon-Example/releases/download/v1.4.0/Example-v1.4.0-Windows-VST3.zip");
    CHECK (files[0].size == 0);

    // The tag's CHANGELOG.md: each version's notes; nothing newer than the tag; the files on the tag's release.
    const juce::String changelog = "# Changelog\n\n## 1.5.0\n\n- Not out yet\n\n## 1.4.0\n\n- **New** sound\n- A fix\n\n"
                                   "## 1.3.2\n\n- Older\n\n## 1.2.0\n\n- Oldest\n";
    const auto releases = releasesFromChangelog (changelog, "v1.4.0", files, repo);
    REQUIRE (releases.size() == 3);
    CHECK (releases[0].version == "1.4.0");
    CHECK (releases[0].notes == "- **New** sound\n- A fix");
    CHECK (releases[0].page == "https://github.com/ARYEZ/Paragon-Example/releases/tag/v1.4.0");
    CHECK (releases[0].assets.size() == 2);
    CHECK (releases[1].version == "1.3.2");
    CHECK (releases[1].assets.empty());

    // The answer from them is the API's: every newer version's notes, the zip for this computer.
    UpdateSource source;
    source.repository = repo;
    source.product = "Paragon Example";
    source.currentVersion = "1.3.0";
    source.windowsAsset = "-Windows-VST3.zip";
    source.linuxAsset = "-Linux-VST3.zip";
    const auto answer = answerFrom (source, releases, Platform::windows);
    CHECK (answer.reached);
    CHECK (answer.newer);
    CHECK (answer.newest == "1.4.0");
    CHECK (answer.since.size() == 2);
    REQUIRE (answer.asset.has_value());
    CHECK (answer.asset->name == "Example-v1.4.0-Windows-VST3.zip");
    CHECK (answer.notesText().contains ("1.3.2"));

    // A CHANGELOG without the tag's section (or none at all): the release is still offered, without notes.
    const auto bare = releasesFromChangelog ({}, "v2.0.0", files, repo);
    REQUIRE (bare.size() == 1);
    CHECK (bare[0].version == "2.0.0");
    CHECK (bare[0].assets.size() == 2);

    CHECK (source.latestPageUrl() == "https://github.com/ARYEZ/Paragon-Example/releases/latest");
    CHECK (source.filesListUrl ("v1.4.0") == "https://github.com/ARYEZ/Paragon-Example/releases/expanded_assets/v1.4.0");
    CHECK (source.changelogUrl ("v1.4.0") == "https://raw.githubusercontent.com/ARYEZ/Paragon-Example/v1.4.0/CHANGELOG.md");
}
