#include <iostream>

class AlertManager {
public:
    void TriggerRedAlert(std::string threat) {
        std::cout << "[🚨] HUD: STROBE EFFECT ACTIVE (RED_ALERT)." << std::endl;
        std::cout << "[⚠️] WARNING: " << threat << " DETECTED!" << std::endl;
        std::cout << "[🔊] Audio: Playing Tactical Notification Tone." << std::endl;
    }
};
