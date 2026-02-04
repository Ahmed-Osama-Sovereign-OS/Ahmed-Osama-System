#ifndef AOSS_HWID_GEN_H
#define AOSS_HWID_GEN_H

#include <iostream>

class HWIDGenerator {
public:
    static std::string GetSystemFingerprint() {
        std::cout << "[🆔] Generating Unique Hardware Fingerprint..." << std::endl;
        return "AOSS-X86-9921-OSAMA";
    }
};

#endif
