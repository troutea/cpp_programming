#include <iostream>
#include <iomanip>
#include <limits>
#include <vector>
#include <map>
#include <algorithm>
#include <random>
#include <memory>
#include <string>
#include "Player.h"


enum class Difficulty {
    Easy,
    Medium,
    Hard
};

struct DifficultyConfig {
    std::string name;        // Optional: label for display/menus
    int maxNumber;           // Upper bound of the guessing range (1 to maxNumber)
    int maxGuesses;          // Guesses allowed per round (use 1 for high-risk casino mode)
    double prizeMultiplier;  // Payout multiplier (e.g., 2.0, 5.0, 10.0)
};


struct RoundRecord {
    int roundNumber;
    Difficulty difficulty;
    double betAmount;
    int targetNumber;
    bool won;
    double netProfit;  // Positive for profit, negative for loss
};

int main() {

    std::cout << "Hello World" << std::endl;


}