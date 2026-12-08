//
// Created by thedi on 12/3/2026.
//

#include "HardMode.h"


void HardMode::setupGame()
{
    m_board.createBoard(16, 30);
    m_minesRemaining = 99;
    m_board.setTotalMines(99);
    m_board.placeMines();
    m_board.calculateAdjacentMines();
}




//rows=16 ex(1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16)
//columns=30 ex(A, B, C, D, E, F, G, H, I, J, K, L, M, N, O, P, Q, R, S, T, U, V, W, X, Y, Z, a, b, c, d)
//mines=99