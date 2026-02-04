#ifndef AOSS_THERMAL_CTRL_H
#define AOSS_THERMAL_CTRL_H

#include <iostream>

class ThermalController {
public:
    static void CheckHeat() {
        float temp = 45.5; // محاكاة قراءة الحساس
        std::cout << "[🌡️] Core Temp: " << temp << "°C" << std::endl;
        if (temp > 75.0) {
            std::cout << "[❄️] Thermal Guard: Increasing Fan Speed to 100%." << std::endl;
        }
    }
};

#endif
