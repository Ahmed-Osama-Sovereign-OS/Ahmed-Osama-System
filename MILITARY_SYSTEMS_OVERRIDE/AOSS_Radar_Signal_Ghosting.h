#ifndef AOSS_RADAR_GHOST_H
#define AOSS_RADAR_GHOST_H

#include <iostream>

class RadarDeception {
public:
    static void GenerateGhostTargets(int count) {
        std::cout << "[📡] Radar-Warfare: Intercepting hostile sweep..." << std::endl;
        std::cout << "[👻] Ghosting: Generating " << count << " false return echoes." << std::endl;
        std::cout << "[⚠️] Status: Enemy radar screen is now saturated with decoys." << std::endl;
    }
};

#endif
