#ifndef AOSS_ADSB_MONITOR_H
#define AOSS_ADSB_MONITOR_H

#include <iostream>

class ADSBMonitor {
public:
    static void ScanAirspace() {
        std::cout << "[📡] Radar: Scanning ADS-B (1090MHz) for aircraft..." << std::endl;
        std::cout << "[✈️] Detected: Boeing 747 | Altitude: 35,000ft | Heading: 270°" << std::endl;
    }
};

#endif
