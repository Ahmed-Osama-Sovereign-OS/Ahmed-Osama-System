#include <iostream>
#include <cmath>

class Altimeter {
public:
    double CalculateAltitude(double pressure_hPa) {
        // معادلة الضغط الجوي الدولية
        double altitude = 44330 * (1.0 - pow(pressure_hPa / 1013.25, 0.1903));
        std::cout << "[🏔️] Altimeter: Current Elevation: " << altitude << " meters." << std::endl;
        return altitude;
    }
};
