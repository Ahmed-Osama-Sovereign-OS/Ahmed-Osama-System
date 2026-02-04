#ifndef AOSS_ISS_BRIDGE_H
#define AOSS_ISS_BRIDGE_H

#include <iostream>

class ISSBridge {
public:
    static void ListenForComm() {
        std::cout << "[👨‍🚀] ISS: Tuning to 145.800 MHz..." << std::endl;
        std::cout << "[🎧] Audio: Monitoring for FM Voice Downlink." << std::endl;
    }
};

#endif
