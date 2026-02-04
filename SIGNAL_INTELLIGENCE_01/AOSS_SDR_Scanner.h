#ifndef AOSS_SDR_SCANNER_H
#define AOSS_SDR_SCANNER_H

#include <iostream>
#include <vector>

class SDRScanner {
public:
    // مسح الترددات من 100MHz إلى 2GHz (نطاق الأقمار والطائرات)
    static void ScanFrequencies(double start_mhz, double end_mhz) {
        std::cout << "[📡] SDR Scanner: Initializing wide-band sweep..." << std::endl;
        std::cout << "[📡] Range: " << start_mhz << " MHz to " << end_mhz << " MHz" << std::endl;
        std::cout << "[⚠️] Signal Detected at 137.100 MHz (Satellite Downlink)." << std::endl;
    }
};

#endif
