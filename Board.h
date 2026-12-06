//
// Created by thedi on 12/1/2026.
//

#ifndef MINESWEEPER_PROJECT_BOARD_H
#define MINESWEEPER_PROJECT_BOARD_H
#include "Cell.h"
#include <vector>
#include <ctime>


//add some friend and operator overloading functions somewhere in board
class Board
{
    private:
    int m_rows;
    int m_cols;
    int m_totalMines;
    Cell m_cells[rows][cols];
    public:
    Board();
    void createBoard(int rows, int cols);
    void placeMines();
    void displayBoard();
};


#endif //MINESWEEPER_PROJECT_BOARD_H
