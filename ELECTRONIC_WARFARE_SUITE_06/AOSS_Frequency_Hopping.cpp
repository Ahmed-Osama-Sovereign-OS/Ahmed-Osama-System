#include <iostream>
#include <vector>

class FrequencyHopping {
    std::vector<double> hop_pattern = {433.0, 434.5, 432.1, 435.0};
public:
    void ExecuteHopping() {
        std::cout << "[🔄] FHSS Active: Hopping between " << hop_pattern.size() << " channels." << std::endl;
        for(double freq : hop_pattern) {
            std::cout << "[⚙️] Synced to: " << freq << " MHz" << std::endl;
        }
        std::cout << "[✅] Stealth Communication Link: ESTABLISHED." << std::endl;
    }
};
