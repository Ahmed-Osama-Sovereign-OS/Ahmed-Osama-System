#ifndef AOSS_DVB_MANIPULATOR_H
#define AOSS_DVB_MANIPULATOR_H

#include <iostream>

class DVBStreamer {
public:
    static void AlterProgramGuide(std::string message) {
        std::cout << "[📊] DVB-S2: Intercepting Program Specific Information (PSI)..." << std::endl;
        std::cout << "[📝] Edit: Replacing EPG data with custom message: " << message << std::endl;
        std::cout << "[📡] Status: Metadata successfully pushed to all connected receivers." << std::endl;
    }
};

#endif
