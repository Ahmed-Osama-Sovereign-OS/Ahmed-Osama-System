#include <iostream>
#include <vector>

struct Waypoint { double lat; double lon; double alt; };

class MissionPlanner {
public:
    void UploadMission(std::vector<Waypoint> points) {
        std::cout << "[🗺️] Mission: Planning autonomous flight path..." << std::endl;
        std::cout << "[📍] Total Waypoints: " << points.size() << " uploaded to aircraft memory." << std::endl;
    }
};
