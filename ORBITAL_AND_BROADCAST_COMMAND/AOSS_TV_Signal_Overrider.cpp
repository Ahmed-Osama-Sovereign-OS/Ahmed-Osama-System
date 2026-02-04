#include <iostream>

class TVOverride {
public:
    void InjectVideo(std::string video_source, double transponder_freq) {
        std::cout << "[📺] Broadcast: Targeting Transponder Frequency: " << transponder_freq << " GHz" << std::endl;
        std::cout << "[⚡] Power: Increasing uplink gain to override original carrier signal..." << std::endl;
        std::cout << "[🎬] Transmission: Local video '" << video_source << "' is now LIVE on air." << std::endl;
    }
};
