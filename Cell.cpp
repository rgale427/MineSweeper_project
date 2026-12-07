//
// Created by thedi on 12/1/2026.
//

#include "Cell.h"
Cell::Cell()
{
m_isMine = false;
m_adjacentMines = 0;
    m_revealed = false;
    m_isFlagged = false;
    m_value = '.';
}
void Cell::reveal()
{
    m_revealed = true;
}
bool Cell::containsMine()
{
return m_isMine;
}
void Cell::setMine(bool mine)
{
 m_isMine = mine;
}
void Cell::setAdjacentMines(int count)
{
    m_adjacentMines = count;
}
bool Cell::isRevealed()
{
    return m_revealed;
}
bool Cell::isFlagged()
{
    return m_isFlagged;
}
int Cell::getAdjacentMines()
{
    return m_adjacentMines;
}
void Cell::setFlagged(bool flagged) {
    m_isFlagged = flagged;
}