//
// Created by thedi on 12/1/2026.
//

#ifndef MINESWEEPER_PROJECT_CELL_H
#define MINESWEEPER_PROJECT_CELL_H


class Cell
{
private:
    bool m_isMine;
    bool m_isFlagged;
    char m_value;
public:
Cell();
void reveal();
bool containsMine();
};


#endif //MINESWEEPER_PROJECT_CELL_H
