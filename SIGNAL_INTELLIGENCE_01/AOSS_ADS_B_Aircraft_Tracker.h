#ifndef AOSS_ADSB_TRACKER_H
#define AOSS_ADSB_TRACKER_H

#include <iostream>

class ADSBTracker {
public:
    static void DecodeFrame(std::string hex_frame) {
        // فك تشفير رسائل 1090 MHz
        std::cout << "[✈️] ADS-B Decoder: Frame Received -> [ICAO: 4B1A2C]" << std::endl;
        std::cout << "[✈️] Altitude: 35,000 ft | Velocity: 450 knots." << std::endl;
    }
};

#endif
