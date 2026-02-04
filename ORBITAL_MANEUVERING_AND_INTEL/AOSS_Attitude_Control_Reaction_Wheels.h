#ifndef AOSS_ATTITUDE_CTRL_H
#define AOSS_ATTITUDE_CTRL_H

#include <iostream>

class SatOrientation {
public:
    static void PointToEarth(double lat, double lon) {
        std::cout << "[🔄] Gyro: Accelerating reaction wheels for re-orientation..." << std::endl;
        std::cout << "[🎯] Alignment: Optics now pointing to: " << lat << ", " << lon << std::endl;
    }
};

#endif
