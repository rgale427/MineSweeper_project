//
// Created by thedi on 12/3/2026.
//

#ifndef MINESWEEPER_PROJECT_EASYMODE_H
#define MINESWEEPER_PROJECT_EASYMODE_H
#include "MineSweeperGame.h"

class EasyMode: public MineSweeperGame //basicGame has been swapped out for MineSweeperGame, make these changes to the other two difficulty modes
{
public:
    void setupGame() override;
};


#endif //MINESWEEPER_PROJECT_EASYMODE_H
