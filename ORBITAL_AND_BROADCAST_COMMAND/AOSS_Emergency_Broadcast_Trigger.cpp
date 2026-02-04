#include <iostream>

class EmergencySystem {
public:
    void TriggerAlert() {
        std::cout << "[🚨] EAS: Generating SAME (Specific Area Message Encoding) headers..." << std::endl;
        std::cout << "[🔊] Tone: Emitting 1050 Hz attention signal." << std::endl;
        std::cout << "[⚠️] Alert: System-wide emergency broadcast initiated." << std::endl;
    }
};
