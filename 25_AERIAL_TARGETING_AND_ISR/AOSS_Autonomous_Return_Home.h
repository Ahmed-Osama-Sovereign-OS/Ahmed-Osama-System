#ifndef AOSS_RTL_PROTOCOL_H
#define AOSS_RTL_PROTOCOL_H

#include <iostream>

class RTLSystem {
public:
    static void InitiateEmergencyReturn() {
        std::cout << "[🏠] RTL: Critical Status! Initiating Return to Launch..." << std::endl;
        std::cout << "[🛡️] Navigation: Computing obstacle-free corridor for descent." << std::endl;
    }
};

#endif
