#pragma once
#include "SoundEvent.hpp"
#include <asp/fs.hpp>
#include <map>
#include <vector>
#include <functional>

struct SoundHandler {

    bool m_shouldPlayAudio = false;
    bool m_shouldSkipSelectSound = false;
    bool m_shouldSkipDeselectSound = false;
    bool m_shouldSkipPlaceSound = false;
    bool m_shouldSkipPageSound = false;

    StringMap<SoundEvent> m_registeredSounds;
    std::vector<SoundEvent*> m_queuedSounds;
    std::vector<std::function<void()>> m_delayedSchedules;
    std::map<asp::fs::Path, std::vector<asp::fs::Path>> m_fileCache;

    static SoundHandler& get();

    void registerSound(ZStringView eventName, SoundEvent::OnSoundEvent&& soundEvent, const SoundDefaults& soundDefaults = {});
    void registerSound(ZStringView eventName, const SoundDefaults& soundDefaults = {});

    void playSound(ZStringView eventName);
    void setup();
    void queue(std::function<void()>&& method);
    void setEnabled(bool audioEnabled);
    void skipDeselectSound();

    Result<SoundEvent&> getSoundByKey(enumKeyCodes keyCode);

    const std::vector<asp::fs::Path>& getFiles(const asp::fs::Path& dir);
    void findVariants(const asp::fs::Path& dir, ZStringView baseName, std::vector<asp::fs::Path>& out);
    void update();
};
