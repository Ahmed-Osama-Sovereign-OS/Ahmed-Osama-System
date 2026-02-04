#include <iostream>
#include <fstream>
#include <string>

class IntrusionLogger {
public:
    static void LogAttempt(std::string device_id) {
        std::cout << "[🚨] Logging Intrusion Attempt from ID: " << device_id << std::endl;
        // حفظ البيانات في ملف مشفر داخل المجلد المخفي
    }
};
