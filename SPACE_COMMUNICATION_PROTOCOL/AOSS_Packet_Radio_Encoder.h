#ifndef AOSS_PACKET_RADIO_H
#define AOSS_PACKET_RADIO_H

#include <iostream>
#include <vector>

class PacketEncoder {
public:
    static std::vector<uint8_t> BuildAX25Frame(std::string message) {
        std::cout << "[📡] Radio Core: Building AX.25 Packet Frame..." << std::endl;
        std::cout << "[🛰️] Destination: CQ (Broadcast) | Source: AOSS_USER" << std::endl;
        // تحويل النص إلى بايتات مشفرة
        return {0x7E, 0x01, 0x02}; // مثال لإطار بيانات
    }
};

#endif
