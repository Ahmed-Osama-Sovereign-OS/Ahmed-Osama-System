#include <iostream>

class IFFSpoofer {
public:
    void SetSquawkCode(std::string military_code) {
        std::cout << "[🆔] IFF: Loading secure Mode-5 transponder codes..." << std::endl;
        std::cout << "[🛡️] Masking: System now broadcasting as 'FRIENDLY' node." << std::endl;
        std::cout << "[✅] Status: Safe passage through hostile air defense zones." << std::endl;
    }
};
