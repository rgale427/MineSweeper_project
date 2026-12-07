//
// Created by thedi on 12/3/2026.
//

#ifndef MINESWEEPER_PROJECT_NORMALMODE_H
#define MINESWEEPER_PROJECT_NORMALMODE_H
#include "basicGame.h"
#include "MineSweeperGame.h"
class NormalMode: public MineSweeperGame //swap basicGame for MineSweeperGame - Done KG
{
private:

    public:
    void setupGame() override;


    //matrixSize();
};


#endif //MINESWEEPER_PROJECT_NORMALMODE_H
