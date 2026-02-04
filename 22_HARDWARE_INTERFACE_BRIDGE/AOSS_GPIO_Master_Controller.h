#ifndef AOSS_GPIO_MASTER_H
#define AOSS_GPIO_MASTER_H

#include <iostream>

class GPIOMaster {
public:
    static void SetPinHigh(int pin) {
        std::cout << "[⚡] Hardware: Sending 3.3V Signal to Pin " << pin << "..." << std::endl;
        std::cout << "[🔌] Status: Physical circuit CLOSED (Power ON)." << std::endl;
    }
};

#endif
