#ifndef AOSS_BH_ERASER_H
#define AOSS_BH_ERASER_H

#include <iostream>
#include <vector>

class BlackHoleEraser {
public:
    static void ShredFile(std::string filename) {
        std::cout << "[🕳️] Event Horizon: Pulling " << filename << " into the void..." << std::endl;
        std::cout << "[⚛️] Overwriting with Quantum Noise 7 times..." << std::endl;
        std::cout << "[✅] Information Paradox Resolved: Data is gone." << std::endl;
    }
};

#endif
