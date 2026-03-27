#include "io.h"
#include "logic.h"
#include "menu.h"
#include "types.h"

#include <iostream>
#include <vector>
#include <fstream>
#include <locale>
#include <codecvt>
#ifdef _WIN32
    #include <windows.h>
#endif

// Function to get the directory of the executable
std::string getExecutableDir() {
    #ifdef _WIN32
        char buffer[MAX_PATH];
        GetModuleFileNameA(NULL, buffer, MAX_PATH);
        std::string exePath(buffer);
        // Remove the executable name to get just the directory
        size_t lastSlash = exePath.find_last_of("\\/");
        return exePath.substr(0, lastSlash);
    #else
        return ".";
    #endif
}

const int MAX_QUESTIONS = 10;

int main() {
    // Configure UTF-8 encoding for Windows console
    #ifdef _WIN32
        SetConsoleCP(CP_UTF8);
        SetConsoleOutputCP(CP_UTF8);
    #endif
    
    // Construct paths relative to executable location
    std::string exeDir = getExecutableDir();
    std::string QUESTIONS_FILE = exeDir + "/../../data/capitais.csv";
    std::string HISTORY_FILE   = exeDir + "/../../data/historico.txt";
    
    // Configure UTF-8 encoding for output
    std::cout.imbue(std::locale(".UTF8"));
    std::cerr.imbue(std::locale(".UTF8"));
    
    std::ofstream log("quiz.log", std::ios::app);
    log.imbue(std::locale(".UTF8"));
    log << "Programa iniciado em " << __DATE__ << " " << __TIME__ << std::endl;

    // Load all questions from the CSV file at startup
    log << "Carregando perguntas de: " << QUESTIONS_FILE << std::endl;
    std::vector<Question> allQuestions = loadQuestions(QUESTIONS_FILE);

    log << "Número de perguntas carregadas: " << allQuestions.size() << std::endl;

    if (allQuestions.empty()) {
        log << "ERRO: Nenhuma pergunta carregada. Verifique o arquivo: " << QUESTIONS_FILE << std::endl;
        std::cerr << "\n[ERRO] Nenhuma pergunta carregada. "
                     "Verifique o arquivo: " << QUESTIONS_FILE << "\n";
        log.close();
        return 1;
    }

    bool running = true;

    while (running) {
        clearScreen();
        printBanner();

        int choice = showMainMenu();
        log << "Opção escolhida: " << choice << std::endl;

        switch (choice) {
            case 1: { // Play
                log << "Iniciando jogo" << std::endl;
                clearScreen();
                printBanner();

                std::string name = askPlayerName();

                // Shuffle questions so each session is different
                std::vector<Question> sessionQuestions = allQuestions;
                shuffleQuestions(sessionQuestions);

                GameResult result = playGame(sessionQuestions, name, MAX_QUESTIONS);

                // Save the result and display end screen
                saveResult(HISTORY_FILE, result);
                showEndScreen(result);
                log << "Jogo finalizado. Resultado: " << result.correct << "/" << result.total << std::endl;
                break;
            }

            case 2: // Instructions
                log << "Mostrando instruções" << std::endl;
                showInstructions();
                break;

            case 3: { // History / Statistics
                log << "Mostrando histórico" << std::endl;
                clearScreen();
                std::cout << "\n";
                std::cout << "  ╔══════════════════════════════════════════╗\n";
                std::cout << "  ║           HISTÓRICO DE PARTIDAS          ║\n";
                std::cout << "  ╚══════════════════════════════════════════╝\n\n";
                showHistory(HISTORY_FILE);
                std::cout << "\n  Pressione ENTER para voltar ao menu...";
                std::cin.get();
                break;
            }

            case 4: // Quit
                log << "Encerrando programa" << std::endl;
                clearScreen();
                std::cout << "\n  Até logo! Obrigado por jogar. 🌍\n\n";
                running = false;
                break;
        }
    }

    log.close();
    return 0;
}
