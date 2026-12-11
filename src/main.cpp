#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(MyMenuLayer, MenuLayer) {
    bool init() {
        if (!MenuLayer::init()) {
            return false;
        }

        FLAlertLayer::create(
            "My First Mod",
            "It works on Geometry Dash 2.2091!",
            "OK"
        )->show();

        return true;
    }
};
