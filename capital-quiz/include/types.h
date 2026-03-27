#pragma once
#include <string>

// Represents a single question: country -> capital
struct Question {
    std::string country;
    std::string capital;
};

// Stores the result of a full game session
struct GameResult {
    std::string playerName;
    int correct;
    int wrong;
    int total;
};
