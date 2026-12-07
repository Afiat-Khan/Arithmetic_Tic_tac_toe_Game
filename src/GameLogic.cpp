
#include "GameLogic.h"
#include <iostream>
#include <vector>

using namespace std;
// Constructor
GameLogic::GameLogic(int boardSize)
    : board(boardSize),
      input(),
      winChecker(boardSize),
      currentPlayer('X'),
      gameOver(false) {
}

// Switch between A and B.
void GameLogic::switchPlayer() {

    if (currentPlayer == 'X') {
        currentPlayer = 'O';
    }
    else {
        currentPlayer = 'X';
    }
}


bool GameLogic::isBoardFull() const {
    const vector<char>& cells = board.getCells();    // Check whether every board cell is occupied.

    for (char cell : cells) {
        if (cell == ' ') {
            return false;
        }
    }
    return true;
}

void GameLogic::startGame() {        // Main game loop.

    cout << "\n===== SCALABLE TIC-TAC-TOE =====\n";

    board.display();

    while (!gameOver) {

        cout << "\nPlayer " << currentPlayer << "'s turn.\n";

        int cellNumber;


        if (!input.getMove(board, cellNumber)) {
            cout << "\nInput ended. Game terminated.\n";            // Get a valid cell number.
            break;
        }

        if (!board.placeSymbol(cellNumber, currentPlayer)) {             // Place the current player's symbol.
            cout << "Unable to place symbol. Try again.\n";
            continue;
        }

        board.display();       // Display the updated board.



        if (winChecker.checkWinner(board.getCells(),currentPlayer)) {            // Check whether the current player has won.
            cout << "\nPlayer " << currentPlayer << " wins!\n";
            gameOver = true;
            break;
        }


        if (isBoardFull()) {                                              // Check whether the board is full.
            cout << "\nThe game is a draw!\n";
            gameOver = true;
            break;
        }
        switchPlayer();                // Switch to the next player.
    }
    cout << "\n===== GAME OVER =====\n";
}
