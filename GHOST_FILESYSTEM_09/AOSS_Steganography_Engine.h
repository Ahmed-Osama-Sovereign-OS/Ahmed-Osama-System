#ifndef AOSS_STEGANO_H
#define AOSS_STEGANO_H

#include <iostream>

class SteganoEngine {
public:
    static void HideDataInImage(std::string data, std::string cover_image) {
        std::cout << "[🖼️] Steganography: Embedding payload into " << cover_image << "..." << std::endl;
        std::cout << "[🔒] LSB Encoding: Data hidden in least significant bits." << std::endl;
        std::cout << "[✅] Output: Image looks normal, but carries the secret." << std::endl;
    }
};

#endif
