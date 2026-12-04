//
// Created by thedi on 12/1/2026.
//

#include "MineSweeperGame.h"
void MineSweeperGame::MinesweeperGame()
{




}
void MineSweeperGame::playGame()
{


}
void MineSweeperGame::displayRules()
{
      std::cout<< "Welcome to Minesweeper!" << std::endl;
    std::cout << "*Flag mines; receive points!" << std::endl;
    std::cout << "*Clear out the minefield and use the numbers on cleared Cells to pinpoint the location of a mine!"<<std::endl;
    std::cout << "*Don't trigger a mine, or else you lose!"<< std::endl;


}
char MineSweeperGame::getPlayerChoice()
{

//difficulty setting
     std::cout<< "Select difficulty: \n1)Easy mode: 9x9 grid, 10 mines \n2)Normal mode: 16x16 grid, 40 mines\n 3)Hard mode: 16x30 grid, 99 mines" << std::endl;
//enables connection between this, Board, and Cell classes with the basicGame group classes via loop of the input below
    std::cin >> m_choice;



    //Player choice of flagging a mine or clearing a cell
    std::cout<< "Would you like to flag or clear? (F/C)" << std::endl;
    std::cin >> m_choice;
    // F = flag, C = clear
    if (m_choice == 'F' || m_choice == 'f')
    {
        std::cout<< "Insert coordinate: ";
    std::cin >> m_choice ;
        //another if else if else statement to catch any incorrect inputs
        //update score
    }
    //if player chooses flag option, flag a cell that (might) have a mine
    else if (m_choice == 'C' || m_choice == 'c')
    {
        //if player chooses to clear a cell (at the risk of setting off a mine)
    std::cout<< "Insert coordinate: ";
    std::cin >> m_choice ;
        //another if else if else statement to catch any incorrect inputs
    //if else statement:
        //if (cell=isMine){gameOver = true}
        //if (cell = empty){gameOver = false}
    }
else
{
    std::cout << "Invalid choice! Try Again.";
}


}
void MineSweeperGame::updateScore()
{

}
bool MineSweeperGame::checkGameOver()
{

}
void MineSweeperGame::displayScore()
{
for (int x = 0; x < 10; x++) //not the final display, can be changed
{
    std::cout<< "Score: " << x << std::endl;
    }
    if (m_minesRemaining > 0)
    {
        std::cout<< "Mines remaining: " << m_minesRemaining << std::endl;
    }

}