#ifndef AOSS_BIO_SNIFFER_H
#define AOSS_BIO_SNIFFER_H

#include <iostream>

class BioSniffer {
public:
    static void SniffVitals(std::string mac_address) {
        std::cout << "[⌚] Wearable: Target detected: " << mac_address << std::endl;
        std::cout << "[💓] Data: Reading Heart Rate Variability (HRV)..." << std::endl;
        std::cout << "[📊] Metrics: Stress levels rising. Target activity identified." << std::endl;
    }
};

#endif
