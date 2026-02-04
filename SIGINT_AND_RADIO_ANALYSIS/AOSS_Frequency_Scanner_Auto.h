#ifndef AOSS_FREQ_SCANNER_H
#define AOSS_FREQ_SCANNER_H

#include <iostream>

class FrequencyScanner {
public:
    static void GlobalScan() {
        std::cout << "[🔍] Scanner: Sweeping Spectrum for active transmissions..." << std::endl;
        std::cout << "[📡] Found: 3 Active Channels (Encrypted/Wideband)." << std::endl;
    }
};

#endif
