#pragma once
#include <string>

// Converts a string to lowercase (handles basic UTF-8 latin characters)
std::string toLower(const std::string& str);

// Trims leading and trailing whitespace from a string
std::string trim(const std::string& str);

// Normalizes a string: lowercase + trim, for comparison purposes
std::string normalize(const std::string& str);

// Returns current date and time as a formatted string (YYYY-MM-DD HH:MM:SS)
std::string currentDateTime();
