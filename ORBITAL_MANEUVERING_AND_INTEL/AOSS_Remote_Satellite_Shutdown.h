#ifndef AOSS_SAT_KILL_H
#define AOSS_SAT_KILL_H

#include <iostream>

class SatOverride {
public:
    static void EmergencyShutdown() {
        std::cout << "[🚨] Override: Sending 'FORCE_SHUTDOWN' hex sequence..." << std::endl;
        std::cout << "[🌑] Status: Target satellite power-down sequence initiated." << std::endl;
    }
};

#endif
