#pragma once

#include <string>
#include <vector> // IWYU pragma: keep

#include <Geode/binding/MusicDownloadManager.hpp>
#include <Geode/binding/SongInfoObject.hpp>
#include <Geode/modify/MusicDownloadManager.hpp>  // IWYU pragma: keep

struct JBMusicDownloadManager : geode::Modify<JBMusicDownloadManager, MusicDownloadManager> {
    struct Fields {
        bool overrideSongInfo = false;
    };

    std::string pathForSong(int id);
#ifndef GEODE_IS_IOS
    void onGetSongInfoCompleted(std::string p1, std::string p2);
#endif
    SongInfoObject* getSongInfoObject(int id);
};
