#include <iostream>

class OTPCipher {
public:
    std::string Encrypt(std::string text, std::string key) {
        std::cout << "[🔐] OTP Engine: Applying Cosmic-Entropy Key..." << std::endl;
        std::string cipher = "";
        for(int i = 0; i < text.size(); i++) {
            cipher += text[i] ^ key[i % key.size()];
        }
        return cipher;
    }
};
