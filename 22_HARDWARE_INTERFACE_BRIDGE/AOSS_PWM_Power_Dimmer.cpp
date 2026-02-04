#include <iostream>

class PWMController {
public:
    void SetPowerLevel(int percentage) {
        std::cout << "[🕯️] Power Modulation: Adjusting Duty Cycle to " << percentage << "%" << std::endl;
        std::cout << "[📉] Result: Modulating physical output voltage." << std::endl;
    }
};
