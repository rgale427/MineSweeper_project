//
// Created by thedi on 12/1/2026.
//

#include "Board.h"

#include <cstdlib>
#include <iostream>
#include <ostream>

Board::Board()
{
m_rows = 0;
    m_cols = 0;
m_totalMines = 0;


}
void Board::createBoard(int rows, int cols)
{
    m_rows = rows;
    m_cols = cols;
    m_cells.resize(rows, std::vector<Cell>(cols));
    for (int r = 0; r < m_rows; r++)
    {
        for (int c = 0; c < m_cols; c++)
        {
             m_cells[r][c].isMine = false;
        m_cells[r][c].revealedMines = false;
        m_cells[r][c].flagged = false;
        }
    }

}
void Board::placeMines()
{
srand(time(0));
    int minesPlaced = 0;
    while (minesPlaced < numMines)
    {
        int row = rand() % numRows;
        int col = rand() % numCols;
        if (!board[row][col].isMine)
        {
            board[row][col].isMine = true;
            minesPlaced++;
        }
    }
}
void Board::displayBoard()
{
for (int r = 0; r < m_rows; r++)
{
    for (int c = 0; c < m_cols; c++)
    {
        if (m_cells[r][c].isMine)
        {
            std::cout<<"* ";
        }
        else {std::cout<<"x ";}

    }
    std::cout<<std::endl;
}

}