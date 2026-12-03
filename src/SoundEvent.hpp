#pragma once
#include <Geode/Geode.hpp>
#include <asp/fs.hpp>
#include "CustomKeybinds.hpp"

class SoundHandler;

using namespace geode::prelude;

struct SoundDefaults {
    std::string fallback;
    std::vector<CustomKeybinds::BindData> keys;
};

struct SoundEvent {
    using OnSoundEvent = std::function<bool(SoundHandler& soundHandler, EditorUI* editorUI)>;

    OnSoundEvent m_onEvent;
    SoundDefaults m_soundDefaults;
    std::string m_soundName;
    std::vector<asp::fs::Path> m_foundVariants;

    void play() const;
    void preload() const;

    static SoundEvent create(std::string soundName, OnSoundEvent onEvent, SoundDefaults defaults);
};
