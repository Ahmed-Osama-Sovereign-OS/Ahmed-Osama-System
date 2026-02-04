#include <iostream>

class GravityKey {
public:
    static double GetLocalGravity() {
        // محاكاة قراءة حساس الجاذبية
        double g_local = 9.80665; 
        std::cout << "[🌍] Physics Core: Measuring local gravitational constant..." << std::endl;
        return g_local;
    }

    static void VerifyStability(double base_g) {
        if (std::abs(GetLocalGravity() - base_g) > 0.05) {
            std::cout << "[⚠️] Physics Alert: System movement detected. Locking Vault." << std::endl;
        }
    }
};
