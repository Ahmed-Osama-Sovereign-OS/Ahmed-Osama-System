#include <iostream>
#include <string>
#include <vector>
#include <chrono>
#include <thread>

// استدعاء الوحدات الكبرى (أمثلة مما بنيناه سابقا)
#include "AOSS_Satellite_Link_Hijacker.h"
#include "AOSS_CAN_Bus_Injector.h"
#include "AOSS_Log_Wiper_Pro.h"

using namespace std;

void showBootScreen() {
    cout << "============================================" << endl;
    cout << "   AHMED OSAMA SMART SYSTEM (AOSS) v1.0    " << endl;
    cout << "      INTEGRATED AI - PHYSICS - SPACE      " << endl;
    cout << "============================================" << endl;
    cout << "[INFO] System Language: Arabic/C++" << endl;
    cout << "[INFO] Mode: Full Offline / Ghost Mode" << endl;
    this_thread::sleep_for(chrono::seconds(2));
}

int main() {
    showBootScreen();

    string command;
    while (true) {
        cout << "\nAOSS_Root@AhmedOsama:~# ";
        cin >> command;

        if (command == "sat_hijack") {
            SatHijacker::InterceptLink(12.5); // استدعاء ملف الأقمار
        } 
        else if (command == "car_control") {
            CANCommander::SendFrame(0x123, "OVERRIDE"); // استدعاء ملف السيارات
        }
        else if (command == "purge") {
            SystemPurge::CleanAllTraces(); // تنظيف النظام
            cout << "[!] Traces wiped from RAM and Disk." << endl;
        }
        else if (command == "exit") {
            cout << "Shutting down AOSS... Safe travels, Ahmed." << endl;
            break;
        }
        else {
            cout << "[?] Unknown Command. AOSS modules 1-192 are active." << endl;
        }
    }
    return 0;
}
