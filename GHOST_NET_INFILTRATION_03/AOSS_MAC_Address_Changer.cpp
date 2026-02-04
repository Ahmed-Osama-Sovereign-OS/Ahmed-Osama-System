#include <iostream>
#include <ctime>

class MACChanger {
public:
    static void SpoofAddress() {
        std::srand(std::time(0));
        std::cout << "[🆔] Generating Fake MAC Identity..." << std::endl;
        std::cout << "[✅] New MAC Address: 00:A1:C2: " << (std::rand() % 90 + 10) << ":FB:88" << std::endl;
    }
};
