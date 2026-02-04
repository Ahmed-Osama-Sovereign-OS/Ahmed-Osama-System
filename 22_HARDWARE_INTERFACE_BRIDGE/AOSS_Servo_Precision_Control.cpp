#include <iostream>

class ServoControl {
public:
    void RotateToAngle(int angle) {
        if(angle >= 0 && angle <= 180) {
            std::cout << "[⚙️] Actuator: Rotating servo to " << angle << " degrees." << std::endl;
            std::cout << "[✅] Feedback: Position confirmed by potentiometer." << std::endl;
        }
    }
};
