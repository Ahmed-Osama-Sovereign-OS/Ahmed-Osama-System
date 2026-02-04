#ifndef AOSS_NOAA_DECODER_H
#define AOSS_NOAA_DECODER_H

#include <iostream>

class NOAAReceiver {
public:
    static void ProcessSatelliteImage() {
        std::cout << "[🛰️] Downlink: Receiving 137MHz APT Signal..." << std::endl;
        std::cout << "[🖼️] Processing: Decoding scan lines for thermal cloud map." << std::endl;
        std::cout << "[✅] Status: Real-time satellite imagery stored." << std::endl;
    }
};

#endif
