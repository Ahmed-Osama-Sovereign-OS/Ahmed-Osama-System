#include <iostream>

class TargetLock {
public:
    void LockOnCoordinate(int x, int y) {
        std::cout << "[🎯] Targeting: Object acquired at Frame (" << x << "," << y << ")" << std::endl;
        std::cout << "[🔄] Servo: Slaving camera to target movement..." << std::endl;
        std::cout << "[✅] Status: TARGET LOCKED." << std::endl;
    }
};
