
#include <iostream>
#include <sstream>
#include <string>
#include <limits>
#include <stdexcept>

#include "GameLogic.h"

using namespace std;

int main() {

    int boardSize;

    cout << "====================================\n";
    cout << "   SCALABLE TIC-TAC-TOE GAME\n";
    cout << "====================================\n";


    while (true) {                 // Get board dimension.
        string line;
        long long inputSize;

        cout << "\nEnter board dimension (N for N x N): ";

        if (!getline(cin, line)) {
            cout << "\nInput terminated. Exiting game.\n";
            return 0;
        }

        stringstream input(line);

        if (!(input >> inputSize)) {
            cout << "Invalid input! Please enter a positive integer.\n";
            continue;
        }

        input >> ws;

        if (!input.eof()) {
            cout << "Please enter only one number.\n";
            continue;
        }

        if ((inputSize <= 0) || (inputSize > numeric_limits<int>::max()) ||(inputSize > numeric_limits<int>::max()) / inputSize) {
            cout << "Invalid board dimension! Try again.\n";
            continue;
        }
        boardSize = static_cast<int>(inputSize);
        break;
    }

    try {
        GameLogic game(boardSize);            // Initialize the game.
        game.startGame();                     // Start the game.

    }
    catch (const exception& e) {
        cerr << "\nError: " << e.what() << "\n";
        return 1;
    }
    cout << "\nThank you for playing!\n";
    return 0;
}