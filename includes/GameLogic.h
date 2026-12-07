
#ifndef GAMELOGIC_H
#define GAMELOGIC_H

#include "Board.h"
#include "Input.h"
#include "WinChecker.h"

class GameLogic {
private:
    Board board;
    Input input;
    WinChecker winChecker;

    char currentPlayer;
    bool gameOver;

    void switchPlayer();
    bool isBoardFull() const;

public:
    explicit GameLogic(int boardSize);

    void startGame();
};
#endif
