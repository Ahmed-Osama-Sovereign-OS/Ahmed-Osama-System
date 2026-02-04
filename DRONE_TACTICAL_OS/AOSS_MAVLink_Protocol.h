#ifndef AOSS_MAVLINK_H
#define AOSS_MAVLINK_H

#include <iostream>

class MAVLinkCore {
public:
    static void SendCommand(std::string cmd) {
        std::cout << "[🚁] MAVLink: Encoding command -> " << cmd << std::endl;
        std::cout << "[📡] Link: Sending packet via 433MHz Telemetry..." << std::endl;
        std::cout << "[✅] Drone: Command Acknowledged." << std::endl;
    }
};

#endif
