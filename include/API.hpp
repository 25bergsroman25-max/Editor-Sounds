#pragma once

#include <Geode/loader/Event.hpp>
#include <Geode/loader/EventExport.hpp> // было Dispatch.hpp
#include <Geode/utils/ZStringView.hpp>

#define MY_MOD_ID "alphalaneous.editorsounds"

namespace alpha::editor_sounds {
    inline bool isLoaded() {
        return geode::Loader::get()->getLoadedMod("alphalaneous.editorsounds");
    }

    // Новый синтаксис: (возвращаемый_тип, имя, аргументы, вызов)
    // Для void-функций используем Result<void> — ошибка будет возвращаться автоматически
    inline void playSound(geode::ZStringView ID)
    GEODE_EVENT_EXPORT(geode::Result<void>, playSound, (geode::ZStringView ID), (ID));

    inline void assignToMenuItem(cocos2d::CCMenuItem* item, geode::ZStringView ID)
    GEODE_EVENT_EXPORT(geode::Result<void>, assignToMenuItem, (cocos2d::CCMenuItem* item, geode::ZStringView ID), (item, ID));
}
