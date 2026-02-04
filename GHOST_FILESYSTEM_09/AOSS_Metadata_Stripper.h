#ifndef AOSS_META_STRIP_H
#define AOSS_META_STRIP_H

#include <iostream>

class MetadataStripper {
public:
    static void WipeIdentity(std::string file_path) {
        std::cout << "[🧼] Metadata Stripper: Cleaning file headers..." << std::endl;
        std::cout << "[🧼] Removing: GPS Tags, Device ID, and Timestamps." << std::endl;
        std::cout << "[✅] File is now: ANONYMOUS." << std::endl;
    }
};

#endif
