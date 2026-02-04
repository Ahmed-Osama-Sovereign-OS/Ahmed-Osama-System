#ifndef AOSS_SIGINT_SNIFFER_H
#define AOSS_SIGINT_SNIFFER_H

#include <iostream>

class SIGINTSniffer {
public:
    static void LocateEmitter() {
        std::cout << "[🕵️] SIGINT: Triangulating signal source..." << std::endl;
        std::cout << "[📍] Location: Emitter found at Sector 7-G. Accuracy: 5 meters." << std::endl;
    }
};

#endif
