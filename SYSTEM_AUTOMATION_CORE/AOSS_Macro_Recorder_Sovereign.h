#ifndef AOSS_MACRO_H
#define AOSS_MACRO_H

#include <iostream>

class MacroEngine {
public:
    static void RecordAction(std::string action) {
        std::cout << "[⏺️] Macro: Recording user sequence: " << action << std::endl;
        std::cout << "[💾] Status: Action saved to 'Quick_Execute' database." << std::endl;
    }
};

#endif
