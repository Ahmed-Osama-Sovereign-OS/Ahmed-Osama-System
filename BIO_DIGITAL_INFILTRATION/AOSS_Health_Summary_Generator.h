#ifndef AOSS_BIO_REPORT_H
#define AOSS_BIO_REPORT_H

#include <iostream>

class BioAnalyst {
public:
    static void GenerateDossier() {
        std::cout << "--- [AOSS BIOMETRIC DOSSIER] ---" << std::endl;
        std::cout << "[💓] Avg Pulse: 72 BPM | [🧘] Stress Level: Low" << std::endl;
        std::cout << "[💊] Meds: None detected | [🚶] Steps: 8,432 (Active)" << std::endl;
    }
};

#endif
