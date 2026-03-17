#include "utils.hpp"

#include <ctime>

using namespace std;

string currentDateTime() {
    time_t now = time(nullptr);
    char buf[20];
    strftime(buf, sizeof(buf), "%Y-%m-%d %H:%M:%S", localtime(&now));
    return string(buf);
}

bool isValidEmail(const string& e) {
    const auto atPos = e.find('@');
    const auto dotPos = e.find('.', atPos);
    return atPos != string::npos && dotPos != string::npos;
}

bool isValidPhone(const string& phoneNo) {
    if(phoneNo.size() < 10) return false;
    for(char c : phoneNo) {
        if(!isdigit(c)) return false;
    }
    return true;
}