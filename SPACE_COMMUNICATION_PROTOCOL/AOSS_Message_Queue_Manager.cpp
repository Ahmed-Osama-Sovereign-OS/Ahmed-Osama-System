#include <iostream>
#include <queue>

class MessageQueue {
    std::queue<std::string> satellite_queue;
public:
    void AddToQueue(std::string msg) {
        satellite_queue.push(msg);
        std::cout << "[📥] Queue: Message stored. Waiting for Satellite Pass..." << std::endl;
    }
};
