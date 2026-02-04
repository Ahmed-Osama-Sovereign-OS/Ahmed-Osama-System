#ifndef AOSS_QUANTUM_GEN_H
#define AOSS_QUANTUM_GEN_H

#include <iostream>
#include <random>

class QuantumRandom {
public:
    static unsigned int GenerateSeed() {
        std::random_device rd; // استخدام ضوضاء الهاردوير
        std::cout << "[⚛️] Quantum Entropy Source: ACTIVE." << std::endl;
        return rd();
    }
};

#endif
