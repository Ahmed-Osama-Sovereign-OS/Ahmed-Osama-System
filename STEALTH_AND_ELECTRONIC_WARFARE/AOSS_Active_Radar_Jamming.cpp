#include <iostream>

class ElectronicWarfare {
public:
    void ExecuteJamming(double target_freq) {
        std::cout << "[📡] EW: Locking on hostile radar frequency: " << target_freq << " MHz." << std::endl;
        std::cout << "[⚡] Pulse: Injecting false return echoes into the signal." << std::endl;
        std::cout << "[⚠️] Result: Hostile radar screen saturated with ghost targets." << std::endl;
    }
};
