#ifndef AOSS_MITM_CORE_H
#define AOSS_MITM_CORE_H

#include <iostream>

class MITM {
public:
    static void StartARPSpoofing(std::string target_ip) {
        std::cout << "[🕵️] MITM: Poisoning ARP cache of target " << target_ip << std::endl;
        std::cout << "[🔄] Traffic: Re-routing all data packets through AOSS Core." << std::endl;
        std::cout << "[👁️] Monitor: SSL Stripping active. Inspecting HTTPS traffic..." << std::endl;
    }
};

#endif
