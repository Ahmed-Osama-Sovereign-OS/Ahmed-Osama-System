#ifndef AOSS_SAT_TRACKER_H
#define AOSS_SAT_TRACKER_H

#include <iostream>

class SatTracker {
public:
    static void ScanSky() {
        std::cout << "--- [AOSS SPACE COMMAND: SATELLITE TRACKER] ---" << std::endl;
        std::cout << "[🛰️] Visible: 14 Satellites | [📡] Active Uplinks: 3" << std::endl;
        std::cout << "[📍] Target: TV-SAT 101 is in optimal position for override." << std::endl;
    }
};

#endif
