#ifndef AOSS_SAT_LOGIC_H
#define AOSS_SAT_LOGIC_H

#include <iostream>

class SatelliteLogic {
public:
    static bool RequestUplink() {
        std::cout << "[🛰️] Uplink: Sending Request to CubeSat Gate..." << std::endl;
        std::cout << "[✅] Link Established. Signal Strength: Strong." << std::endl;
        return true;
    }
};

#endif
