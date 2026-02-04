#ifndef AOSS_TIME_VAULT_H
#define AOSS_TIME_VAULT_H

#include <iostream>
#include <ctime>

class TimeDilationVault {
public:
    static bool IsTimeValid(long target_timestamp) {
        // حساب الوقت الحالي بدقة الساعة الذرية
        std::time_t now = std::time(0);
        std::cout << "[⏳] Relativistic Clock: Checking temporal alignment..." << std::endl;
        return (now >= target_timestamp);
    }
};

#endif
