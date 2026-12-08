#include "Board.h"
#include <iostream>
#include <iomanip>
#include <string>
#include <stdexcept>
#include <limits>

using namespace std;

Board::Board(int boardSize) {

    if (boardSize <= 0) {
        throw invalid_argument("Board size must be positive.");
    }

    if (boardSize > numeric_limits<int>::max() / boardSize) {         // Prevent integer overflow when calculating N * N.
        throw invalid_argument("Board size is too large.");
    }

    size = boardSize;
    cells.assign(static_cast<size_t>(size) * size,' ');
}

int Board::getSize() const {
    return size;
}

int Board::getTotalCells() const {
    return size * size;
}

const vector<char>& Board::getCells() const {
    return cells;
}

bool Board::isValidCellNumber(int cellNumber) const {

    return cellNumber >= 1 &&
           cellNumber <= getTotalCells();
}

bool Board::isCellEmpty(int cellNumber) const {

    if (!isValidCellNumber(cellNumber)) {
        return false;
    }
    int index = cellNumber - 1;           // Convert displayed cell number to zero-based index.
    return cells[index] == ' ';
}

bool Board::placeSymbol(int cellNumber, char symbol) {

    if (symbol != 'X' && symbol != 'O') {
        return false;
    }
    if (!isCellEmpty(cellNumber)) {
        return false;
    }
    int index = cellNumber - 1;
    cells[index] = symbol;
    return true;
}

void Board::display() const {
    int totalCells = getTotalCells();

    int cellWidth = static_cast<int>(to_string(totalCells).length());                   // Calculate spacing based on the largest cell number.

    cout << "\n";

    for (int i = 0; i < totalCells; i++) {
        string value;

        if (cells[i] == ' ') {
            value = to_string(i + 1);
        }
        else {
            value = string(1, cells[i]);
        }
        cout << setw(cellWidth) << value;            // End of each row.

        if ((i + 1) % size == 0) {
            cout << "\n";
            if (i + 1 < totalCells) {
                for (int j = 0; j < size; j++) {
                    if (j > 0) {
                        cout << "-+-";
                    }
                    else {
                        cout << string(cellWidth, '-');
                    }
                    if (j > 0) {
                        cout << string(cellWidth - 1, '-');
                    }
                }
                cout << "\n";
            }
        }
        else {
            cout << " | ";
        }
    }
    cout << "\n";
}
