#include <iostream>

class EventTrigger {
public:
    void OnSignalDetected(double frequency) {
        std::cout << "[⚡] Trigger: High-frequency signal detected at " << frequency << " MHz." << std::endl;
        std::cout << "[🛡️] Action: Executing Lockdown_Security_Protocol.exe..." << std::endl;
    }
};
