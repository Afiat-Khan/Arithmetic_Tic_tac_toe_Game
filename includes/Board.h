
#ifndef BOARD_H
#define BOARD_H

#include <vector>

class Board {
private:
    int size;
    std::vector<char> cells;

public:
    explicit Board(int boardSize);

    int getSize() const;
    int getTotalCells() const;

    const std::vector<char>& getCells() const;

    bool isValidCellNumber(int cellNumber) const;
    bool isCellEmpty(int cellNumber) const;

    bool placeSymbol(int cellNumber, char symbol);

    void display() const;
};

#endif
