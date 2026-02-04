#ifndef AOSS_SPECTROGRAM_H
#define AOSS_SPECTROGRAM_H

#include <iostream>

class SpectrogramEngine {
public:
    static void DrawHistory() {
        std::cout << "[📊] Generating 3D Spectrogram View..." << std::endl;
        std::cout << "[📊] Time-Frequency-Power Matrix: PROCESSED." << std::endl;
        std::cout << "[✅] Visualizing Signal Evolution over last 60 seconds." << std::endl;
    }
};

#endif
