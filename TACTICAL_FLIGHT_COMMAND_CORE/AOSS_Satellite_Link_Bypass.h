#ifndef AOSS_SAT_BYPASS_H
#define AOSS_SAT_BYPASS_H

#include <iostream>

class SatelliteLink {
public:
    static void ActivateSatCom() {
        std::cout << "[🛰️] SatCom: Primary Radio Link LOST. Switching to Satellite..." << std::endl;
        std::cout << "[🌐] Connection: Global Uplink established via L-Band." << std::endl;
    }
};

#endif
