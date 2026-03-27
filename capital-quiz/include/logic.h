#pragma once
#include "types.h"
#include <string>
#include <vector>

// Shuffles the question list using a random seed
void shuffleQuestions(std::vector<Question>& questions);

// Runs a full game session: asks questions, counts score, returns result
// maxQuestions: how many questions to ask (0 = ask all)
GameResult playGame(const std::vector<Question>& questions,
                    const std::string& playerName,
                    int maxQuestions = 10);

// Checks if the player's answer matches the correct answer (case-insensitive)
bool checkAnswer(const std::string& playerAnswer, const std::string& correctAnswer);
