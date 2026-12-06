//
// Created by thedi on 12/3/2026.
//

#include "EasyMode.h"
void EasyMode::setupGame()
{
    m_board.createBoard(9, 9);
    m_minesRemaining = 10;
}


//rows=9
//columns=9
//mines=10