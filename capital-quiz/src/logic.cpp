#include "logic.h"
#include "utils.h"
#include <algorithm>
#include <ctime>
#include <iostream>
#include <random>

// Shuffles the question vector using a Mersenne Twister RNG seeded by time
void shuffleQuestions(std::vector<Question>& questions) {
    std::mt19937 rng(static_cast<unsigned>(std::time(nullptr)));
    std::shuffle(questions.begin(), questions.end(), rng);
}

// Compares the player's answer against the correct answer (case-insensitive)
bool checkAnswer(const std::string& playerAnswer, const std::string& correctAnswer) {
    return normalize(playerAnswer) == normalize(correctAnswer);
}

// Runs the main game loop: asks questions, reads answers, tracks score
GameResult playGame(const std::vector<Question>& questions,
                    const std::string& playerName,
                    int maxQuestions) {

    GameResult result;
    result.playerName = playerName;
    result.correct    = 0;
    result.wrong      = 0;

    // Determine how many questions to ask
    int total = static_cast<int>(questions.size());
    if (maxQuestions > 0 && maxQuestions < total) {
        total = maxQuestions;
    }
    result.total = total;

    std::cout << "\n";

    for (int i = 0; i < total; ++i) {
        const Question& q = questions[i];

        // Display question number and prompt
        std::cout << "  [" << (i + 1) << "/" << total << "] "
                  << "Qual é a capital de " << q.country << "? ";

        std::string answer;
        std::getline(std::cin, answer);

        if (checkAnswer(answer, q.capital)) {
            std::cout << "  ✔ Correto!\n\n";
            result.correct++;
        } else {
            std::cout << "  ✘ Errado. A resposta correta é: " << q.capital << "\n\n";
            result.wrong++;
        }
    }

    return result;
}
