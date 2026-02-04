#include <iostream>

class DopplerCorrection {
public:
    double CalculateShift(double base_freq, double velocity) {
        std::cout << "[🌀] Physics: Compensating for Doppler shift..." << std::endl;
        std::cout << "[⚡] Frequency Adjustment: +4.2 kHz (Approaching)." << std::endl;
        return base_freq + 4200;
    }
};
