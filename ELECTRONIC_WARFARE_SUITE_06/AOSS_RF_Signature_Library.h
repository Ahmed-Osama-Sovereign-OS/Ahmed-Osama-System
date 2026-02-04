#ifndef AOSS_RF_LIBRARY_H
#define AOSS_RF_LIBRARY_H

#include <iostream>
#include <map>

class RFSignatureLibrary {
public:
    static std::string IdentifySignal(double freq) {
        if(freq >= 108.0 && freq <= 137.0) return "Aviation (Airband)";
        if(freq >= 156.0 && freq <= 174.0) return "Marine VHF";
        if(freq >= 400.0 && freq <= 406.0) return "Weather Balloons (Sondes)";
        return "Unknown Pulse";
    }
};

#endif
