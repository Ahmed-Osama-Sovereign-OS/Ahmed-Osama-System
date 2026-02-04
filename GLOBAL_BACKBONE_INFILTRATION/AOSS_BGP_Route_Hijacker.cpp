#include <iostream>

class BGPHijacker {
public:
    void RedirectTraffic(int asn_target) {
        std::cout << "[🗺️] BGP: Announcing malicious prefix for AS" << asn_target << std::endl;
        std::cout << "[🔄] Routing: Global internet traffic is being re-routed..." << std::endl;
        std::cout << "[✅] Success: Traffic for targeted region now passing through AOSS Node." << std::endl;
    }
};
