#include "WinChecker.h"
using namespace std;

WinChecker::WinChecker(int size) {
    boardSize = size;
    if (boardSize > 0) {
        generateWinningLines();
    }
}


void WinChecker::generateWinningLines() {       // Generate all possible winning lines combinations.

    int N = boardSize;

    for (int nR = 0; nR < N; nR++) {              // 1. Rows: N * n + nR + 1
        vector<int> line;
        for (int n = 0; n < N; n++) {
            line.push_back(N * n + nR + 1);
        }
        Winning_Lines.push_back(line);
    }

    for (int nC = 0; nC < N; nC++) {                   // 2. Columns: N * nC + n + 1
        vector<int> line;
        for (int n = 0; n < N; n++) {
            line.push_back(N * nC + n + 1);
        }
        Winning_Lines.push_back(line);
    }

    {
        vector<int> line;
        for (int n = 0; n < N; n++) {
            line.push_back((N + 1) * n + 1);            // 3. Main Diagonal: (N + 1)n + 1
        }

        Winning_Lines.push_back(line);
    }


    {
        vector<int> line;
        for (int n = 0; n < N; n++) {
            line.push_back((N - 1) * n + N);              // 4. Anti-Diagonal: (N - 1)n + N
        }
        Winning_Lines.push_back(line);
    }
}



bool WinChecker::checkWinner(const vector<char>& cells,char symbol) const // Check whether a player occupies any complete winning line.
 { 
    if ((boardSize <= 0) || (cells.size() != static_cast<vector<char>::size_type>(boardSize) * boardSize)) {
        return false;
    }

    for (const vector<int>& line : Winning_Lines) {
        bool win = true;
        for (int cellNumber : line) {

            int index = cellNumber - 1;                             // For 0-based vector index.

            if (cells[index] != symbol) {
                win = false;
                break;
            }
        }

        if (win) {
            return true;
        }
    }
    return false;
}

const vector<vector<int>>& WinChecker::getWinningLines() const // Return all generated winning st lines combinations.
{
    return Winning_Lines;
}