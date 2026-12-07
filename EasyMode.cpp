//
// Created by thedi on 12/3/2026.
//

#include "EasyMode.h"
void EasyMode::setupGame()
{
    m_board.createBoard(9, 9);
    m_minesRemaining = 10;
    m_board.setTotalMines(10); // sets number of mines on board - KG
    m_board.placeMines(); // randomly places mines - KG
    m_board.calculateAdjacentMines(); // calculates surronding mines
}


//rows=9
//columns=9
//mines=10