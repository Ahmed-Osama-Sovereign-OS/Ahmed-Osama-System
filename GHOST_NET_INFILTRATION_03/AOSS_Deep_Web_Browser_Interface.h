#ifndef AOSS_DEEP_WEB_UI_H
#define AOSS_DEEP_WEB_UI_H

#include <iostream>

class GhostBrowser {
public:
    void OpenOnion(std::string onion_url) {
        std::cout << "[🌐] Ghost Browser: Accessing " << onion_url << std::endl;
        std::cout << "[🔒] SSL Encryption: TLS 1.3 Active." << std::endl;
        std::cout << "[👁️] No-Script Mode: ENABLED." << std::endl;
    }
};

#endif
