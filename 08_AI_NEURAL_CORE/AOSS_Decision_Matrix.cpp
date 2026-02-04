#include <iostream>

class DecisionMatrix {
public:
    void EvaluateRisk(double signal_strength, bool is_encrypted) {
        std::cout << "[⚖️] Decision Matrix: Calculating Risk Score..." << std::endl;
        if(signal_strength > -30.0 && !is_encrypted) {
            std::cout << "[🔴] HIGH RISK: Unidentified high-power signal nearby!" << std::endl;
        } else {
            std::cout << "[🟢] LOW RISK: Background noise." << std::endl;
        }
    }
};
