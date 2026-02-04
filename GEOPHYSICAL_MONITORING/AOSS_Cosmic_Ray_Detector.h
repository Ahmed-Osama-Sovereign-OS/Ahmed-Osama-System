#ifndef AOSS_COSMIC_RAY_H
#define AOSS_COSMIC_RAY_H

#include <iostream>

class CosmicDetector {
public:
    static void ScanForParticles() {
        std::cout << "[⚛️] Particle Sensor: Scanning for High-Energy Muons..." << std::endl;
        std::cout << "[✨] Detection: 2 particles/cm² per minute recorded." << std::endl;
    }
};

#endif
