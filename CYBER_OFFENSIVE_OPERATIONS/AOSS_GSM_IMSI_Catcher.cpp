#include <iostream>

class IMSICatcher {
public:
    void BroadcastFakeTower() {
        std::cout << "[📱] Cellular: Emulating GSM/LTE Base Station (MCC: 602, MNC: 01)..." << std::endl;
        std::cout << "[🛰️] Signal: Capturing IMSI numbers from nearby mobile devices." << std::endl;
        std::cout << "[📂] Data: Decrypting A5/1 voice encryption stream." << std::endl;
    }
};
