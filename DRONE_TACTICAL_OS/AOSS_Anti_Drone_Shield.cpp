#include <iostream>

class DroneShield {
public:
    void DeployCountermeasures() {
        std::cout << "[🛡️] Shield: Scanning for 2.4GHz/5.8GHz drone links..." << std::endl;
        std::cout << "[⚠️] Alert: Unidentified Drone Detected at 200m!" << std::endl;
        std::cout << "[⚡] Action: Initiating Signal Disruption (GPS Spoof)." << std::endl;
    }
};
