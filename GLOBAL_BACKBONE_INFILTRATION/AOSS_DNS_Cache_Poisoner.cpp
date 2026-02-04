#include <iostream>

class DNSPoisoner {
public:
    void RedirectDomain(std::string domain, std::string fake_ip) {
        std::cout << "[☣️] DNS: Injecting poisonous records for " << domain << std::endl;
        std::cout << "[🔗] Mapping: " << domain << " now points to " << fake_ip << std::endl;
        std::cout << "[⚠️] Status: Users in this network are now seeing our controlled content." << std::endl;
    }
};
