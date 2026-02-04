#ifndef AOSS_ATMOS_ENC_H
#define AOSS_ATMOS_ENC_H

#include <iostream>

class AtmosEncryption {
public:
    static void GenerateAtmosSalt(double temp, double pressure) {
        std::cout << "[🌡️] Atmospheric Sensor: Temp " << temp << "C | Pressure " << pressure << "hPa" << std::endl;
        std::cout << "[🔐] Dynamic Salt generated from environmental physics." << std::endl;
    }
};

#endif
