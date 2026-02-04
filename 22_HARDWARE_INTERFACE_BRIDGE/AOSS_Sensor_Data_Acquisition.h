#ifndef AOSS_SENSORS_H
#define AOSS_SENSORS_H

#include <iostream>

class SensorCore {
public:
    static float GetAmbientTemperature() {
        float raw_voltage = 0.75; // مثال لقراءة من مستشعر
        float temp = raw_voltage * 100; 
        std::cout << "[🌡️] Environment: Real-time Temp: " << temp << "°C" << std::endl;
        return temp;
    }
};

#endif
