#include <iostream>

class SignalInterceptor {
public:
    void CaptureDownlink(double frequency) {
        std::cout << "[📡] Intercept: Locking on carrier wave at " << frequency << " GHz." << std::endl;
        std::cout << "[🔓] Decryption: Bypassing CCSDS framing... Extracting telemetry." << std::endl;
        std::cout << "[📂] Intel: Found unencrypted data packets from target satellite." << std::endl;
    }
};
