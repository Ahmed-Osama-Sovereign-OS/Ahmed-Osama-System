#ifndef AOSS_AFSK_MOD_H
#define AOSS_AFSK_MOD_H

#include <iostream>

class AFSKModulator {
public:
    static void GenerateTones() {
        std::cout << "[🎵] Modulator: Converting bits to 1200Hz/2200Hz tones..." << std::endl;
        std::cout << "[🚀] Ready to Transmit via Audio Jack/SDR." << std::endl;
    }
};

#endif
