
#include <Geode/Geode.hpp>
#include <Geode/modify/PlayLayer.hpp>

using namespace geode::prelude;

$on_mod(Loaded) {
    log::info("LeMont FPS Boost v1.0 loaded!");
}

class $modify(LeMontPlayLayer, PlayLayer) {
    void onEnter() {
        PlayLayer::onEnter();

        log::info("LeMont FPS Boost: gameplay started!");
    }
};
