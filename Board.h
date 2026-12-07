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
    int m_rows = 0; // adding the = prevents values from having uninitialized values
    int m_cols= 0;
    int m_totalMines= 0;
    //Cell m_cells[rows][cols];
    std::vector<std::vector<Cell>> m_cells;  // when adding a vector for cell it got rid of the errors. I commented your  line out just in case i missed how you were trying to set it up - KG
    public:
    Board();
    void createBoard(int rows, int cols);
    void placeMines();
    void displayBoard();
    bool isValidCoordinate(int row, int col);
    bool flagCell(int row, int col);
    bool clearCell(int row, int col);
    // set the total number of mines on the board _ KG
    void setTotalMines(int mines);
    void calculateAdjacentMines(); // surrounding mines - KG
    void calculateTotalMines();
};


#endif //MINESWEEPER_PROJECT_BOARD_H
