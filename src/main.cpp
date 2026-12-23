#include <Geode/Geode.hpp>
#include <Geode/modify/PlayerObject.hpp>

using namespace geode::prelude;

class $modify(PlayerObject) {
    void updateJump(float dt) {
        if (!m_isBall) return PlayerObject::updateJump(dt);

        // use the cube's jump and gravity, then turn back into a ball
        m_isBall = false;
        PlayerObject::updateJump(dt);
        m_isBall = true;
    }
};
