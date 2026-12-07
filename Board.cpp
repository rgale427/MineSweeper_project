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
void Board::createBoard(int rows, int cols) {
    /*m_rows = rows;
    m_cols = cols;
    m_cells.assign(rows, std::vector<Cell>(cols));
    for (int r = 0; r < m_rows; r++) {
        for (int c = 0; c < m_cols; c++) {
            //m_cells[r][c].isMine = false;
            //m_cells[r][c].revealedMines = false;
            //m_cells[r][c].flagged = false;
            m_cells[r][c].setMine(false);
            m_cells[r][c].setAdjacentMines(0);*/  // when i made changes to the header file I commented out the initial code and just used the 3 lines below because the cell constructor initializes them we dont need the for loop - KG
    m_rows = rows;
    m_cols = cols;
    m_cells.assign(rows, std::vector<Cell>(cols));
        }

void Board::placeMines()
{
srand(time(0));
    int minesPlaced = 0;
    while (minesPlaced < m_totalMines)
    {
        int row = rand() % m_rows;
        int col = rand() % m_cols;
        if (!m_cells[row][col].containsMine())
        {
            m_cells[row][col].setMine(true);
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
        if (m_cells[r][c].isFlagged())
        {
            std::cout<<"F ";
        }// displays revealed cell
        else if  (m_cells[r][c].isRevealed()) {
            if (m_cells[r][c].containsMine()) {
                std::cout << "* ";
            }
            else {
                std::cout << m_cells[r][c].getAdjacentMines() << " ";
            }
        }
    else {
        std::cout << "x "; // hides cell that hasnt been cleared
        }
    }
    std::cout<<std::endl;
}

}
bool Board::isValidCoordinate(int row, int col) {
    return (row >= 0 && row < m_rows && col >= 0 && col < m_cols);
}
// flags cell and checks for a mine - KG
bool Board::flagCell(int row, int col) {
    if (!isValidCoordinate(row, col)) {
        return false;
    }
    if (m_cells[row][col].isFlagged() || m_cells[row][col].isRevealed()) {
        return false;
    }
    m_cells[row][col].setFlagged(true);
    return m_cells[row][col].containsMine();
}
//clears cell and checks for mine - KG
bool Board::clearCell(int row, int col) {
    if (!isValidCoordinate(row, col)) {
        return false;
    }
    if (m_cells[row][col].isFlagged() || m_cells[row][col].isRevealed()) {
        return false;
    }
    m_cells[row][col].reveal();
    return m_cells[row][col].containsMine();
}
void Board::setTotalMines(int mines) {
    m_totalMines = mines;
}
// counts the mines surrounding each cell
void Board::calculateAdjacentMines() {
    for (int r = 0; r < m_rows; r++) {
        for (int c = 0; c < m_cols; c++) {
            int count = 0;
            for (int i = -1; i <= 1; i++) {
                for (int j = -1; j <= 1; j++) {
                    if (i == 0 && j == 0) continue;
                    int row = r + i;
                    int col = c + j;
                    if (isValidCoordinate(row, col)) {
                        if (m_cells[row][col].containsMine()) {
                            count++;
                        }
                    }
                }
            }
            m_cells[r][c].setAdjacentMines(count);
        }
    }
}