#ifndef AOSS_ATM_INFILTRATOR_H
#define AOSS_ATM_INFILTRATOR_H

#include <iostream>

class ATMController {
public:
    static void QueryInventory() {
        std::cout << "[🏧] Hardware: Accessing ATM peripheral via XFS Layer..." << std::endl;
        std::cout << "[💵] Inventory: Cassette 1: 500 bills | Cassette 2: 200 bills." << std::endl;
        std::cout << "[📡] Status: Remote connection established. Monitoring PIN-pad input." << std::endl;
    }
};

#endif
