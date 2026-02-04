#ifndef AOSS_GRID_HACK_H
#define AOSS_GRID_HACK_H

#include <iostream>

class GridController {
public:
    static void ManipulateLoad(std::string sector) {
        std::cout << "[⚡] Power Grid: Accessing Smart-Grid Gateway for " << sector << std::endl;
        std::cout << "[📉] Command: Triggering artificial load spike to trip circuit breakers." << std::endl;
        std::cout << "[🌑] Status: Targeted blackout initiated." << std::endl;
    }
};

#endif
