#ifndef AOSS_TACTICAL_MAP_H
#define AOSS_TACTICAL_MAP_H

#include <iostream>

class TacticalDisplay {
public:
    static void UpdateWarRoom() {
        std::cout << "--- [AOSS TACTICAL COMMAND CENTER] ---" << std::endl;
        std::cout << "[📡] Active Radars: 3 Jammed | [🛸] Drones: 5 Hijacked" << std::endl;
        std::cout << "[🚀] Threats: 0 Active | [🛡️] IFF Status: Masked" << std::endl;
    }
};

#endif
