#include "menu.h"
#include <iostream>
#include <limits>

// Clears the terminal using the appropriate system command
void clearScreen() {
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}

// Prints a simple ASCII art banner
void printBanner() {
    std::cout << "\n";
    std::cout << "  ╔══════════════════════════════════════════╗\n";
    std::cout << "  ║       🌍  QUIZ DE CAPITAIS DO MUNDO      ║\n";
    std::cout << "  ║      Teste seus conhecimentos de geo!    ║\n";
    std::cout << "  ╚══════════════════════════════════════════╝\n";
    std::cout << "\n";
}

// Displays the main menu and returns the validated choice (1-4)
int showMainMenu() {
    int choice = 0;

    std::cout << "  ┌──────────────────────────────┐\n";
    std::cout << "  │       MENU PRINCIPAL         │\n";
    std::cout << "  ├──────────────────────────────┤\n";
    std::cout << "  │  1. Jogar                    │\n";
    std::cout << "  │  2. Instruções               │\n";
    std::cout << "  │  3. Ver estatísticas         │\n";
    std::cout << "  │  4. Sair                     │\n";
    std::cout << "  └──────────────────────────────┘\n";
    std::cout << "\n  Escolha uma opção: ";

    // Keep asking until a valid option is entered
    while (!(std::cin >> choice) || choice < 1 || choice > 4) {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "  Opção inválida. Tente novamente (1-4): ";
    }

    // Consume the newline left in the buffer after reading int
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    return choice;
}

// Displays game instructions
void showInstructions() {
    clearScreen();
    std::cout << "\n";
    std::cout << "  ╔══════════════════════════════════════════╗\n";
    std::cout << "  ║              INSTRUÇÕES                  ║\n";
    std::cout << "  ╚══════════════════════════════════════════╝\n\n";
    std::cout << "  → Você receberá perguntas sobre capitais do mundo.\n";
    std::cout << "  → Digite o nome da capital e pressione ENTER.\n";
    std::cout << "  → As respostas não diferenciam maiúsculas/minúsculas.\n";
    std::cout << "  → Ao final, você verá sua pontuação.\n";
    std::cout << "  → O histórico de partidas é salvo automaticamente.\n\n";
    std::cout << "  Pressione ENTER para voltar ao menu...";
    std::cin.get();
}

// Shows the final score screen after a game
void showEndScreen(const GameResult& result) {
    clearScreen();
    std::cout << "\n";
    std::cout << "  ╔══════════════════════════════════════════╗\n";
    std::cout << "  ║            FIM DE JOGO!                  ║\n";
    std::cout << "  ╚══════════════════════════════════════════╝\n\n";
    std::cout << "  Jogador : " << result.playerName << "\n";
    std::cout << "  Acertos : " << result.correct << "\n";
    std::cout << "  Erros   : " << result.wrong << "\n";
    std::cout << "  ─────────────────────────────\n";
    std::cout << "  Resultado: " << result.correct << " de " << result.total << " corretas\n\n";

    // Personalized feedback message based on score
    double pct = static_cast<double>(result.correct) / result.total;
    if (pct == 1.0)
        std::cout << "  🏆 Perfeito! Você é um expert em geografia!\n";
    else if (pct >= 0.7)
        std::cout << "  🌟 Muito bem! Continue assim!\n";
    else if (pct >= 0.4)
        std::cout << "  📚 Bom esforço! Estude mais e tente novamente.\n";
    else
        std::cout << "  💪 Não desista! A prática leva à perfeição.\n";

    std::cout << "\n  Pressione ENTER para voltar ao menu...";
    std::cin.get();
}

// Asks the player to enter their name
std::string askPlayerName() {
    std::string name;
    std::cout << "\n  Digite seu nome (ou ENTER para \"Anônimo\"): ";
    std::getline(std::cin, name);
    if (name.empty()) name = "Anônimo";
    return name;
}
