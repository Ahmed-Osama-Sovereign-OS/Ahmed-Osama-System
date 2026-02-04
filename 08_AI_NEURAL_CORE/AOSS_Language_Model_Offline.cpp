#include <iostream>
#include <string>

class OfflineNLP {
public:
    std::string AnalyzeCommand(std::string user_input) {
        std::cout << "[🗣️] NLP Engine: Decoding user intent..." << std::endl;
        if(user_input.find("أمن") != std::string::npos) return "ACTION_LOCKDOWN";
        if(user_input.find("فضاء") != std::string::npos) return "ACTION_SAT_SCAN";
        return "ACTION_GENERAL_ASSIST";
    }
};
