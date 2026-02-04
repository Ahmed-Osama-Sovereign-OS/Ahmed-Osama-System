#ifndef AOSS_CITY_DASH_H
#define AOSS_CITY_DASH_H

#include <iostream>

class InfrastructureC2 {
public:
    static void ShowGlobalStatus() {
        std::cout << "--- [AOSS INFRASTRUCTURE COMMAND CENTER] ---" << std::endl;
        std::cout << "[📡] Satellites: 4 Intercepted | [🚦] Traffic: 12 Nodes Overridden" << std::endl;
        std::cout << "[⚡] Grid: Status Stable | [🏭] Factory PLC: 2 Under Control" << std::endl;
    }
};

#endif
