#include <iostream>

class MissileDefense {
public:
    void BreakLockOn() {
        std::cout << "[🚀] Incoming: Radar-guided projectile detected!" << std::endl;
        std::cout << "[⚡] Jamming: Emitting high-gain noise on target frequency." << std::endl;
        std::cout << "[✅] Success: Missile guidance lost. Projectile diverted." << std::endl;
    }
};
