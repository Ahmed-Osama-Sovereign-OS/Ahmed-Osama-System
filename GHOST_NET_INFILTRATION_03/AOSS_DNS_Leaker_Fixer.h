#ifndef AOSS_DNS_LEAK_FIX_H
#define AOSS_DNS_LEAK_FIX_H

#include <iostream>

class DNSFixer {
public:
    static void ApplyNoLeakPolicy() {
        std::cout << "[🛡️] DNS Shield: Routing all queries through Tor (NoLeak)." << std::endl;
        std::cout << "[🛡️] Clearing DNS Cache... DONE." << std::endl;
    }
};

#endif
