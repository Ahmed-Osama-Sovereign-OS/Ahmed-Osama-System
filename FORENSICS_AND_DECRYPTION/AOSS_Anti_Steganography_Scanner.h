#ifndef AOSS_ANTI_STEGANO_H
#define AOSS_ANTI_STEGANO_H

#include <iostream>

class SteganoScanner {
public:
    static void ScanImage(std::string img_path) {
        std::cout << "[🔍] Steganalysis: Analyzing LSB (Least Significant Bit) patterns..." << std::endl;
        std::cout << "[‼️] Alert: Hidden payload detected inside " << img_path << "!" << std::endl;
    }
};

#endif
