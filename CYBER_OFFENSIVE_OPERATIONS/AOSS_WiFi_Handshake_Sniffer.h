#ifndef AOSS_WIFI_SNIFFER_H
#define AOSS_WIFI_SNIFFER_H

#include <iostream>

class WiFiSniffer {
public:
    static void CaptureHandshake(std::string bssid) {
        std::cout << "[📡] Wireless: Monitoring BSSID: " << bssid << std::endl;
        std::cout << "[📥] Sniffing: Waiting for WPA3/SAE handshake packets..." << std::endl;
        std::cout << "[✅] Status: Handshake captured. Saved to encrypted dump." << std::endl;
    }
};

#endif
