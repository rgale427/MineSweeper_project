//
// Created by thedi on 12/1/2026.
//

#ifndef MINESWEEPER_PROJECT_MINESWEEPERGAME_H
#define MINESWEEPER_PROJECT_MINESWEEPERGAME_H
#include <iostream>
#include "Board.h"

class MineSweeperGame
{
protected:
//private:
    int m_score;
    int m_minesRemaining;
    bool m_gameOver;
    bool correctFlag = false; // tracks if a mine was correctly flagged
    char m_choice;
    Board m_board;
public:
    MineSweeperGame();
  virtual void setupGame() = 0;
    virtual void playGame();
    //insert void flagCell(),clearCell()
    static void displayRules();
    static char getPlayerChoice(); //turn into pure difficulty mode
    void playerTurn();
    void updateScore();
    bool checkGameOver();
    void displayScore();

      virtual ~MineSweeperGame();
};


#endif //MINESWEEPER_PROJECT_MINESWEEPERGAME_H
