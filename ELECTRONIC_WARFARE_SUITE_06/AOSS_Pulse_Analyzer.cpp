#include <iostream>

class PulseAnalyzer {
public:
    void DecodePulse(double width_ms) {
        std::cout << "[🔍] Pulse Analysis: Width = " << width_ms << "ms" << std::endl;
        if(width_ms < 0.5) {
            std::cout << "[📡] Classification: High-Resolution Radar Scan." << std::endl;
        } else {
            std::cout << "[📡] Classification: Standard Communication Packet." << std::endl;
        }
    }
};
