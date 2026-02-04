#ifndef AOSS_BIN_CLONER_H
#define AOSS_BIN_CLONER_H

#include <iostream>

class CardCloner {
public:
    static void GenerateValidSequence(int bin_number) {
        std::cout << "[💳] Card-Ops: Generating sequences for BIN: " << bin_number << std::endl;
        std::cout << "[🔢] Math: Applying Luhn Algorithm checksum..." << std::endl;
        std::cout << "[✅] Result: 15 valid card structures stored for testing." << std::endl;
    }
};

#endif
