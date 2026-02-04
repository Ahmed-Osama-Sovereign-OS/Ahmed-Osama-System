#include <iostream>

class DroneVideo {
public:
    void StartStream() {
        std::cout << "[📹] Video Feed: Connecting to Drone RTSP Stream..." << std::endl;
        std::cout << "[🎞️] Decoder: Hardware acceleration enabled (Offline)." << std::endl;
        std::cout << "[🖥️] View: Rendering Tactical Overlay on HUD." << std::endl;
    }
};
