#ifndef AOSS_TARGET_TRACK_H
#define AOSS_TARGET_TRACK_H

#include <iostream>

class TargetTracker {
public:
    static void LockOnTarget() {
        std::cout << "[🎯] AI Vision: Object Identified (Human/Vehicle)." << std::endl;
        std::cout << "[🔒] Status: Target Locked. Drone adjusting gimbal..." << std::endl;
    }
};

#endif
