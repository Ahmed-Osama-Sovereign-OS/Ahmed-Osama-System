#include <iostream>

class WiFiSniffer {
public:
    void StartPacketCapture() {
        std::cout << "[📡] WiFi Core: Switching to Monitor Mode..." << std::endl;
        std::cout << "[📡] Scanning Airwaves for Handshakes (WPA2/WPA3)..." << std::endl;
        std::cout << "[⚠️] Target Found: 'Secret_Network' | Signal: -45dBm" << std::endl;
    }
};
