#include <iostream>

class MagnetoCore {
public:
    void MonitorField() {
        double microTesla = 45.0; // مثال لشدة المجال
        std::cout << "[ق] Magnetometer: Local field strength: " << microTesla << " uT" << std::endl;
        if(microTesla > 60.0) {
            std::cout << "[⚠️] Alert: Geomagnetic Interference detected!" << std::endl;
        }
    }
};
