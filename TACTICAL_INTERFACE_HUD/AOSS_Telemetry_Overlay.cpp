#include <iostream>

class TelemetryHUD {
public:
    void OverlayData() {
        std::cout << "[📊] HUD: Overlaying Real-time Telemetry..." << std::endl;
        std::cout << "[🔋] Battery: 92% | [🌡️] Core Temp: 42°C | [🛰️] Sat-Link: Active" << std::endl;
    }
};
