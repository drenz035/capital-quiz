#pragma once
#include "types.h"
#include <string>
#include <vector>

// Clears the terminal screen (cross-platform: Windows & Unix)
void clearScreen();

// Prints the ASCII art banner / title of the game
void printBanner();

// Shows the main menu and returns the user's choice (1-4)
int showMainMenu();

// Shows the instructions screen
void showInstructions();

// Shows the end-of-game result screen
void showEndScreen(const GameResult& result);

// Asks the user to enter their name; returns the name as a string
std::string askPlayerName();
