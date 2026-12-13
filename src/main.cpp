#include <Geode/Geode.hpp>
#include <Geode/modify/GJBaseGameLayer.hpp>

using namespace geode::prelude;

class $modify(MyLayer, GJBaseGameLayer) {
    void handleButton(bool down, int button, bool player1) {
        if (m_levelSettings != nullptr) {   
            if (m_levelSettings->m_twoPlayerMode == true &&  m_gameState.m_isDualMode == false && player1 == false) {
                GJBaseGameLayer::handleButton(down, button, true);
                return;
            }
        }
        GJBaseGameLayer::handleButton(down, button, player1);
    }
};
