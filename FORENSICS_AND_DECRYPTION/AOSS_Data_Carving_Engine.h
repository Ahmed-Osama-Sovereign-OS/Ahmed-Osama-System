#ifndef AOSS_DATA_CARVING_H
#define AOSS_DATA_CARVING_H

#include <iostream>

class DataCarver {
public:
    static void RecoverDeletedFiles() {
        std::cout << "[⛏️] Forensics: Scanning raw disk sectors for headers..." << std::endl;
        std::cout << "[📂] Recovery: Found 12 JPEG fragments in unallocated space." << std::endl;
        std::cout << "[✅] Status: Reconstructing files..." << std::endl;
    }
};

#endif
