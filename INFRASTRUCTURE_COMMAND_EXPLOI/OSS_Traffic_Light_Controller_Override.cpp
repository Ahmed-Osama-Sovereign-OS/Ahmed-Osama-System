#include <iostream>

class TrafficOverride {
public:
    void ForceGreenWave(int intersection_id) {
        std::cout << "[🚦] Traffic: Intercepting Intersection ID: " << intersection_id << std::endl;
        std::cout << "[📟] Signal: Injecting Emergency-Vehicle Preemption code..." << std::endl;
        std::cout << "[🟢] Status: Light forced to GREEN for current sector." << std::endl;
    }
};
