//
// Created by thedi on 12/1/2026.
//

#ifndef MINESWEEPER_PROJECT_BOARD_H
#define MINESWEEPER_PROJECT_BOARD_H


class Board
{
    private:
    int m_rows;
    int m_cols;
    int m_totalMines;
    public:
    Board();
    void createBoard();
    void placeMines();
    void displayBoard();
};


#endif //MINESWEEPER_PROJECT_BOARD_H
