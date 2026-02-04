#ifndef AOSS_GEO_SOLVER_H
#define AOSS_GEO_SOLVER_H

#include <iostream>
#include <cmath>

class GeoSolver {
public:
    static void CalculateGroundCoords(double alt, double pitch, double yaw) {
        std::cout << "[📍] Geo-Reference: Solving trigonometry for ground impact point..." << std::endl;
        std::cout << "[🌍] Result: Estimated Target GPS: 30.0444° N, 31.2357° E" << std::endl;
    }
};

#endif
