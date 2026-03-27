#include "utils.h"
#include <algorithm>
#include <cctype>
#include <chrono>
#include <ctime>
#include <sstream>

// Converts a string to lowercase using the standard C locale
std::string toLower(const std::string& str) {
    std::string result = str;
    std::transform(result.begin(), result.end(), result.begin(),
                   [](unsigned char c) { return std::tolower(c); });
    return result;
}

// Removes whitespace from both ends of the string
std::string trim(const std::string& str) {
    size_t start = str.find_first_not_of(" \t\r\n");
    if (start == std::string::npos) return "";
    size_t end = str.find_last_not_of(" \t\r\n");
    return str.substr(start, end - start + 1);
}

// Normalize: trim then lowercase — used for answer comparison
std::string normalize(const std::string& str) {
    return toLower(trim(str));
}

// Returns the current local date and time as "YYYY-MM-DD HH:MM:SS"
std::string currentDateTime() {
    auto now = std::chrono::system_clock::now();
    std::time_t t = std::chrono::system_clock::to_time_t(now);

    // Use localtime_s on MSVC, localtime on GCC/Clang
    std::tm tm_buf{};
#ifdef _WIN32
    localtime_s(&tm_buf, &t);
#else
    localtime_r(&t, &tm_buf);
#endif

    std::ostringstream oss;
    oss << (tm_buf.tm_year + 1900) << "-"
        << (tm_buf.tm_mon + 1 < 10 ? "0" : "") << (tm_buf.tm_mon + 1) << "-"
        << (tm_buf.tm_mday  < 10 ? "0" : "") << tm_buf.tm_mday << " "
        << (tm_buf.tm_hour  < 10 ? "0" : "") << tm_buf.tm_hour << ":"
        << (tm_buf.tm_min   < 10 ? "0" : "") << tm_buf.tm_min  << ":"
        << (tm_buf.tm_sec   < 10 ? "0" : "") << tm_buf.tm_sec;
    return oss.str();
}
