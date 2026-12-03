#pragma once

#include <Geode/loader/Event.hpp>
#include <Geode/loader/EventExport.hpp>
#include <Geode/utils/ZStringView.hpp>

#define MY_MOD_ID "alphalaneous.editorsounds"

namespace alpha::editor_sounds {
    inline bool isLoaded() {
        return geode::Loader::get()->getLoadedMod("alphalaneous.editorsounds");
    }

    GEODE_EVENT_EXPORT(geode::Result<void>, playSound, (geode::ZStringView ID), (ID));
    GEODE_EVENT_EXPORT(geode::Result<void>, assignToMenuItem, (cocos2d::CCMenuItem* item, geode::ZStringView ID), (item, ID));
}
