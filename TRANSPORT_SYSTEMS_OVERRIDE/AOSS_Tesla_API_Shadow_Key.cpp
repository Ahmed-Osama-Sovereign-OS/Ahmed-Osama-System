#include <iostream>

class CloudKeySimulator {
public:
    void UnlockVehicle(std::string token) {
        std::cout << "[⚡] EV-Cloud: Authenticating with simulated OAuth token..." << std::endl;
        std::cout << "[🔓] Remote: Sending 'Unlock_Doors' command to Tesla VIN: 7S..." << std::endl;
        std::cout << "[🚪] Status: Doors Unlocked. Anti-theft bypassed." << std::endl;
    }
};
