#ifndef AOSS_CAN_INJECT_H
#define AOSS_CAN_INJECT_H

#include <iostream>

class CANCommander {
public:
    static void SendFrame(int id, std::string payload) {
        std::cout << "[🚗] Vehicle: Injecting CAN Frame to ECU ID: " << id << std::endl;
        std::cout << "[⚙️] Command: " << payload << " (Forcing Actuator State)" << std::endl;
        std::cout << "[✅] Status: Vehicle responding to external override." << std::endl;
    }
};

#endif
