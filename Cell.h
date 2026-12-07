//
// Created by thedi on 12/1/2026.
//

#ifndef MINESWEEPER_PROJECT_CELL_H
#define MINESWEEPER_PROJECT_CELL_H


class Cell
{
//private:
protected:
    bool m_isMine;
    int m_adjacentMines;
    bool m_revealed;
    bool m_isFlagged;
    char m_value;
public:
Cell(); // check
void reveal(); //check
bool containsMine(); //check
    void setMine(bool mine);
    void setAdjacentMines(int count);
    bool isRevealed();
    bool isFlagged();
    int getAdjacentMines();
    void setFlagged(bool flagged); // allows the player to flag a cell - KG
};


#endif //MINESWEEPER_PROJECT_CELL_H
