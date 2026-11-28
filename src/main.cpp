#include <Geode/Geode.hpp>
#include <Geode/modify/GJBaseGameLayer.hpp>

using namespace geode::prelude;

class $modify(GJBaseGameLayer) {
    void toggleFlipped(bool flipped, bool noEffects) {
        // true = the game wants to mirror the screen, so ignore it
        if (flipped) return;

        // false = back to normal, let the game handle it
        GJBaseGameLayer::toggleFlipped(flipped, noEffects);
    }
};
