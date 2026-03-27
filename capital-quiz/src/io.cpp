#include "io.h"
#include "utils.h"
#include <fstream>
#include <iostream>
#include <sstream>

// Loads questions from a semicolon-delimited CSV file
// Expected format per line: Country;Capital
// Lines starting with '#' are comments and are skipped
std::vector<Question> loadQuestions(const std::string& filepath) {
    std::vector<Question> questions;
    std::ifstream file(filepath);

    if (!file.is_open()) {
        std::cerr << "[ERRO] Não foi possível abrir o arquivo: " << filepath << "\n";
        return questions;
    }

    std::string line;
    while (std::getline(file, line)) {
        line = trim(line);

        // Skip empty lines and comment lines
        if (line.empty() || line[0] == '#') continue;

        std::istringstream ss(line);
        std::string country, capital;

        if (std::getline(ss, country, ';') && std::getline(ss, capital)) {
            questions.push_back({ trim(country), trim(capital) });
        }
    }

    return questions;
}

// Appends a formatted result line to the history file
void saveResult(const std::string& filepath, const GameResult& result) {
    std::ofstream file(filepath, std::ios::app); // append mode

    if (!file.is_open()) {
        std::cerr << "[ERRO] Não foi possível salvar o histórico em: " << filepath << "\n";
        return;
    }

    // Format: DateTime | Player | Correct | Wrong | Total
    file << currentDateTime()
         << " | Jogador: " << result.playerName
         << " | Acertos: " << result.correct
         << " | Erros: "   << result.wrong
         << " | Total: "   << result.total
         << "\n";
}

// Reads and prints the history file line by line
bool showHistory(const std::string& filepath) {
    std::ifstream file(filepath);

    if (!file.is_open()) {
        std::cout << "  Nenhum histórico encontrado ainda.\n";
        return false;
    }

    std::string line;
    bool hasData = false;
    int index = 1;

    while (std::getline(file, line)) {
        if (!line.empty()) {
            std::cout << "  " << index++ << ". " << line << "\n";
            hasData = true;
        }
    }

    if (!hasData) {
        std::cout << "  O histórico está vazio.\n";
        return false;
    }

    return true;
}
