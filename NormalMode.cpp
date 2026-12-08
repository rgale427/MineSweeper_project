//
// Created by thedi on 12/3/2026.
//

#include "NormalMode.h"

void NormalMode::setupGame()
{
    m_board.createBoard(16, 16);
    m_minesRemaining = 40;
    m_board.placeMines();
    m_board.calculateAdjacentMines();
}








//rows = 16
//columns = 16
//mines = 40