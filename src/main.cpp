#include <Geode/Geode.hpp>
#include <Geode/modify/PlayerObject.hpp>

using namespace geode::prelude;

class $modify(PlayerObject) {
    // run something as if the ball were a cube, then turn it back
    template <class F>
    void asCube(F&& action) {
        bool wasBall = m_isBall;
        if (Mod::get()->getSettingValue<bool>("enabled")) m_isBall = false;
        action();
        m_isBall = wasBall;
    }

    // normal jumping and falling
    void updateJump(float dt) {
        asCube([&] { PlayerObject::updateJump(dt); });
    }

    // orbs
    void ringJump(RingObject* object, bool skipCheck) {
        asCube([&] { PlayerObject::ringJump(object, skipCheck); });
    }

    // pads
    void bumpPlayer(float bumpMod, int objectType, bool noEffects, GameObject* object) {
        asCube([&] { PlayerObject::bumpPlayer(bumpMod, objectType, noEffects, object); });
    }

    void propellPlayer(float yVelocity, bool noEffects, int objectType) {
        asCube([&] { PlayerObject::propellPlayer(yVelocity, noEffects, objectType); });
    }
};
