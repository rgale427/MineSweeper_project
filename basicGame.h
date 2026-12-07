//
// Created by thedi on 12/3/2026.
//

#ifndef MINESWEEPER_PROJECT_BASICGAME_H
#define MINESWEEPER_PROJECT_BASICGAME_H



//_________________
//No longer needed, can be disposed of, has been replaced with the MineSweeperGame.h/.cpp
//_________________

//abstraction
class basicGame //allows Easy, normal, and hard modes to manipulate the size of the grid and how many mines there are
{
protected:
int m_amountOfMines;
//variables to determine
 public:
virtual ~basicGame();
 basicGame();
int rows; // when i removed the virtual in front of these the errors went away - KG
int columns;
 int mines;

 //figure out matrixSize() code that the other three classes attached to this file for the grid (Determines the rows, columns, and mines
 //matrixSize()=0;
 //rows = 0
 //columns = 0
 //mines = 0

};


#endif //MINESWEEPER_PROJECT_BASICGAME_H
