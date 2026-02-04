#include <iostream>

class AntennaDrive {
public:
    void PointTo(double az, double el) {
        std::cout << "[⚙️] Hardware: Moving Satellite Dish to AZ: " << az << " | EL: " << el << std::endl;
        std::cout << "[🎯] Alignment: Tracking active." << std::endl;
    }
};
