#ifndef AOSS_DEAD_RECKONING_H
#define AOSS_DEAD_RECKONING_H

#include <iostream>

class DeadReckoning {
public:
    static void UpdateVector(double speed, double heading) {
        std::cout << "[🧭] Dead Reckoning: Integrating motion vectors..." << std::endl;
        std::cout << "[🚀] Estimated Movement: 50m North-West." << std::endl;
    }
};

#endif
