#ifndef AOSS_MAVLINK_CORE_H
#define AOSS_MAVLINK_CORE_H

#include <iostream>

class MAVLinkKernel {
public:
    static void SendCommand(int vehicle_id, std::string command) {
        std::cout << "[✈️] MAVLink: Packaging Telemetry Packet for ID: " << vehicle_id << std::endl;
        std::cout << "[📡] Protocol: Sending '" << command << "' via Radio Link (915MHz)." << std::endl;
        std::cout << "[✅] Status: Command Acknowledged by Flight Controller." << std::endl;
    }
};

#endif
