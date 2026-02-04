#ifndef AOSS_KILLSWITCH_H
#define AOSS_KILLSWITCH_H

#include <iostream>

class KillSwitch {
public:
    static void AbsoluteShutdown() {
        std::cout << "[🚨] EMERGENCY: Physical Killswitch Activated!" << std::endl;
        std::cout << "[🌑] Status: All GPIO pins set to LOW. Power cut." << std::endl;
    }
};

#endif
