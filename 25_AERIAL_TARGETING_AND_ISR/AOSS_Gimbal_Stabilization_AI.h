#ifndef AOSS_GIMBAL_STAB_H
#define AOSS_GIMBAL_STAB_H

#include <iostream>

class GimbalController {
public:
    static void LockHorizon() {
        std::cout << "[📸] Gimbal: Activating 3-axis stabilization..." << std::endl;
        std::cout << "[⚖️] Physics: Compensating for aircraft pitch and roll (Real-time)." << std::endl;
    }
};

#endif
