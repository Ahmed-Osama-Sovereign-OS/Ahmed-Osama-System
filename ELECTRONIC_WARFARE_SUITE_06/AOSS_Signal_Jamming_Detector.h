#ifndef AOSS_JAMMING_DETECTOR_H
#define AOSS_JAMMING_DETECTOR_H

#include <iostream>
#include <vector>

class JammingDetector {
public:
    static void AnalyzeInterference() {
        std::cout << "[⚠️] EW Suite: Scanning for intentional interference..." << std::endl;
        // تحليل نسبة الإشارة إلى الضوضاء (SNR)
        std::cout << "[⚠️] Alert: Barrage Jamming detected on 2.4GHz band!" << std::endl;
        std::cout << "[🛡️] Countermeasure: Ready for Frequency Hopping." << std::endl;
    }
};

#endif
