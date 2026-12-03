#define GEODE_DEFINE_EVENT_EXPORTS
#include "../include/API.hpp"
#include "SoundHandler.hpp"
#include "HijackCallback.hpp"

namespace alpha::editor_sounds {

    geode::Result<void> playSound(geode::ZStringView ID) {
        SoundHandler::get().playSound(ID);
        return geode::Ok();
    }
    
    geode::Result<void> assignToMenuItem(cocos2d::CCMenuItem* item, geode::ZStringView ID) {
        std::string idCopy(ID);
        HijackCallback::set(item, [id = std::move(idCopy)](auto orig, auto sender) {
            SoundHandler::get().playSound(id);
            orig(sender);
        });
        return geode::Ok();
    }

}
