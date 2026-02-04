#ifndef AOSS_DRONE_DECODE_H
#define AOSS_DRONE_DECODE_H

#include <iostream>

class UAVDecoder {
public:
    static void StreamVideoFeed() {
        std::cout << "[🛸] UAV: Intercepting 5.8GHz Analog/Digital Video Link..." << std::endl;
        std::cout << "[📷] Stream: Decoding H.264 video packets..." << std::endl;
        std::cout << "[🎬] Status: Live aerial surveillance feed active." << std::endl;
    }
};

#endif
