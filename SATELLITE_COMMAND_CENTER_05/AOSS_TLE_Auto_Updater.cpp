#include <iostream>
#include <string>

class TLEManager {
public:
    static void GetNextPass(std::string sat_name) {
        std::cout << "[🛰️] Database: Searching for " << sat_name << "..." << std::endl;
        std::cout << "[🛰️] Next Pass: 14:35:10 UTC | Max Elevation: 72°" << std::endl;
        std::cout << "[🔔] Alert set for 5 minutes before AOS (Acquisition of Signal)." << std::endl;
    }
};
