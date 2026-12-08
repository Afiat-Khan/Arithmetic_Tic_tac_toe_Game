
#ifndef WINCHECKER_H
#define WINCHECKER_H

#include <vector>

class WinChecker {
private:
    int boardSize;

    // Stores all possible winning combinations.
    std::vector<std::vector<int>> Winning_Lines;

    void generateWinningLines();

public:
    explicit WinChecker(int size);

    bool checkWinner(
        const std::vector<char>& cells,
        char symbol
    ) const;

    // Allows access to generated winning combinations.
    const std::vector<std::vector<int>>& getWinningLines() const;
};
#endif