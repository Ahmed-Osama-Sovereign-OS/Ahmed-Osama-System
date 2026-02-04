#ifndef AOSS_PILOT_JAM_H
#define AOSS_PILOT_JAM_H

#include <iostream>

class PilotJammer {
public:
    static void InterfereSensors() {
        std::cout << "--- [AOSS AUTOMOTIVE SENSOR WARFARE] ---" << std::endl;
        std::cout << "[📡] Lidar: Flooding sensor with infrared noise..." << std::endl;
        std::cout << "[🛑] Action: Autopilot emergency braking triggered." << std::endl;
    }
};

#endif
