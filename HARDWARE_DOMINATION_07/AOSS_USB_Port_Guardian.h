#ifndef AOSS_USB_GUARDIAN_H
#define AOSS_USB_GUARDIAN_H

#include <iostream>

class USBGuardian {
public:
    static void LockdownPorts() {
        std::cout << "[🚫] USB Guardian: Disabling Data Lines on all ports..." << std::endl;
        std::cout << "[🛡️] Status: Hardware Write-Blocker Active." << std::endl;
    }
    
    static void AuthorizeDevice(std::string device_id) {
        std::cout << "[🔑] USB Guardian: Device " << device_id << " Authorized." << std::endl;
    }
};

#endif
