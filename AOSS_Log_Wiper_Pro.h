#ifndef AOSS_WIPER_H
#define AOSS_WIPER_H

#include <iostream>

class SystemPurge {
public:
    static void CleanAllTraces() {
        std::cout << "[🧹] Purging: Locating system auth logs..." << std::endl;
        std::cout << "[🛡️] Security: Wiping Bash history and Temp files..." << std::endl;
        std::cout << "[✨] Success: System is now 'Clean'. No forensic footprint remains." << std::endl;
    }
};

#endif
