
#include "Input.h"
#include <iostream>
#include <sstream>
#include <string>
using namespace std;

bool Input::getMove(const Board& board, int& cellNumber) const {
    string line;

    while (true) {
        cout << "Enter cell number (1-"<< board.getTotalCells() << "): ";

        if (!getline(cin >> ws, line)) {   // Read the complete input line.
            return false;
        }

        stringstream input(line);
        long long number;

       
        if (!(input >> number)) {     // Check whether the input is a valid integer.
            cout << "Invalid input! Please enter a number.\n";
            continue;
        }

        input >> ws;                // Reject additional characters or values.

        if (!input.eof()) {

            cout << "Invalid input! Enter only one cell number.\n";
            continue;
        }


        if (number < 1 || number > board.getTotalCells()) {                 // Check the range before converting to int.
            cout << "Invalid cell number! Choose between 1 and "<< board.getTotalCells() << ".\n";
            continue;
        }

        cellNumber = static_cast<int>(number);                    // Check whether the selected cell is available.
        if (!board.isCellEmpty(cellNumber)) {
            cout << "Cell already occupied! Choose another cell.\n";
            continue;
        }
        return true;
    }
}