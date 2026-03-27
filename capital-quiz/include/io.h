#pragma once
#include "types.h"
#include <string>
#include <vector>

// Loads questions from a CSV file (format: Country;Capital)
// Lines starting with '#' are treated as comments and skipped
// Returns an empty vector if the file cannot be opened
std::vector<Question> loadQuestions(const std::string& filepath);

// Appends a game result to the history file
// Creates the file if it does not exist
void saveResult(const std::string& filepath, const GameResult& result);

// Reads and prints all saved results from the history file
// Returns false if file does not exist or is empty
bool showHistory(const std::string& filepath);
