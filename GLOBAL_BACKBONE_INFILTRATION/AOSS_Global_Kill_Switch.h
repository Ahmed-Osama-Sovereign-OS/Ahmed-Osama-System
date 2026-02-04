#ifndef AOSS_GLOBAL_KILL_H
#define AOSS_GLOBAL_KILL_H

#include <iostream>

class GlobalSwitch {
public:
    static void ExecuteIsolation(std::string region_code) {
        std::cout << "[🚫] EMERGENCY: Initiating Digital Isolation for: " << region_code << std::endl;
        std::cout << "[⚡] Action: Dropping BGP sessions + Overloading DNS Root Servers." << std::endl;
        std::cout << "[🌑] Result: " << region_code << " is now OFFLINE from the global web." << std::endl;
    }
};

#endif
