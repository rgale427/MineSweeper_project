//
// Created by thedi on 12/1/2026.
//

#ifndef MINESWEEPER_PROJECT_MINESWEEPERGAME_H
#define MINESWEEPER_PROJECT_MINESWEEPERGAME_H
#include <iostream>
#include "Board.h"

class MineSweeperGame
{
private:
    int m_score;
    int m_minesRemaining;
    bool m_gameOver;
    char m_choice;
    Board m_board;
public:
    void MinesweeperGame();
    void playGame();
    void displayRules();
    char getPlayerChoice();
    void updateScore();
    bool checkGameOver();
    void displayScore();
};


#endif //MINESWEEPER_PROJECT_MINESWEEPERGAME_H
