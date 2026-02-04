#ifndef AOSS_THRUST_CTRL_H
#define AOSS_THRUST_CTRL_H

#include <iostream>

class OrbitalManuever {
public:
    static void ChangeOrbit(double delta_v) {
        std::cout << "[🚀] Propulsion: Calculating Delta-V for orbital shift..." << std::endl;
        std::cout << "[🔥] Engine: Executing burn sequence for " << delta_v << " m/s." << std::endl;
        std::cout << "[🌍] Physics: New Apogee/Perigee established." << std::endl;
    }
};

#endif
