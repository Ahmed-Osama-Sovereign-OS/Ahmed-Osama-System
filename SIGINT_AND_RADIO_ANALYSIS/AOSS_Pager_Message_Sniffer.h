#ifndef AOSS_PAGER_SNIFFER_H
#define AOSS_PAGER_SNIFFER_H

#include <iostream>

class PagerSniffer {
public:
    static void CapturePacket() {
        std::cout << "[📟] Sniffer: Detecting POCSAG 1200 baud signal..." << std::endl;
        std::cout << "[📩] Data: [System Alert] Reactor Core Temp: Normal." << std::endl;
    }
};

#endif
