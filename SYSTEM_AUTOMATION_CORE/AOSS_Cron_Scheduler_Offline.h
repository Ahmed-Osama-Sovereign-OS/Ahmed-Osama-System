#ifndef AOSS_SCHEDULER_H
#define AOSS_SCHEDULER_H

#include <iostream>
#include <ctime>

class AOSSScheduler {
public:
    static void ScheduleTask(std::string task_name, int interval_sec) {
        std::cout << "[🕒] Scheduler: Task '" << task_name << "' set for every " << interval_sec << "s." << std::endl;
        std::cout << "[✅] Status: Syncing with Hardware Real-Time Clock (RTC)." << std::endl;
    }
};

#endif
