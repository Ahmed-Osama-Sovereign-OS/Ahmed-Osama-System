#ifndef AOSS_MAG_FIX_H
#define AOSS_MAG_FIX_H

#include <iostream>

class MagFixer {
public:
    static double GetTrueNorth(double mag_heading) {
        double declination = 4.5; // مثال لانحراف القاهرة
        std::cout << "[🧭] Physics Correction: Applying " << declination << "° declination." << std::endl;
        return mag_heading + declination;
    }
};

#endif
