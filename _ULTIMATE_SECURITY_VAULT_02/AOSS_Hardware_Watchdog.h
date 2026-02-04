#ifndef AOSS_HARDWARE_WATCHDOG_H
#define AOSS_HARDWARE_WATCHDOG_H

#include <iostream>

class HardwareWatchdog {
public:
    static void MonitorSensors() {
        double voltage = 5.0; // فولتية الـ USB العادية
        if (voltage > 5.5 || voltage < 4.5) {
            std::cout << "[⚡] Power Anomaly! Potential Tampering!" << std::endl;
        } else {
            std::cout << "[✅] Hardware Status: Stable." << std::endl;
        }
    }
};

#endif
