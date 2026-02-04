#ifndef AOSS_DRIFT_CORRECT_H
#define AOSS_DRIFT_CORRECT_H

#include <iostream>
#include <cmath>

class DriftCorrection {
public:
    static double CalculateDoppler(double freq, double velocity) {
        const double c = 299792458.0; // سرعة الضوء
        double shifted_freq = freq * (1 + (velocity / c));
        std::cout << "[⚙️] Doppler Shift: Adjusting Frequency by " << (shifted_freq - freq) << " Hz" << std::endl;
        return shifted_freq;
    }
};

#endif
