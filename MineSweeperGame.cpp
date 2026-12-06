//
// Created by thedi on 12/1/2026.
//

#include "MineSweeperGame.h"
MineSweeperGame::MineSweeperGame()
{
m_score = 0;
    m_minesRemaining = 0;
    m_gameOver = false;
    m_choice = ' ';
}
MineSweeperGame::~MineSweeperGame(){}
void MineSweeperGame::playGame()
{
displayRules();
getPlayerChoice(); //<---------------------------------------------------the difficulty slider
    //while loop with (!checkGameOver()) and m_board.displayBoard();, playerTurn();, and updateScore();
    displayScore();
}
void MineSweeperGame::displayRules()
{
      std::cout<< "Welcome to Minesweeper!" << std::endl;
    std::cout << "*Flag mines; receive points!" << std::endl;
    std::cout << "*Clear out the minefield and use the numbers on cleared Cells to pinpoint the location of a mine!"<<std::endl;
    std::cout << "*Don't trigger a mine, or else you lose!"<< std::endl;
}
char MineSweeperGame::getPlayerChoice() //difficulty setting
{
     std::cout<< "Select difficulty: \n1)Easy \n2)Normal\n 3)Hard" << std::endl;
//enables connection between this, Board, and Cell classes with the basicGame group classes via loop of the input below
   //char choice
    std::cin >> m_choice;
//return choice;

}
void MineSweeperGame::playerTurn(){
//gameplay- change m_choice to action or something like that
//Player choice of flagging a mine or clearing a cell
std::cout<< "Would you like to flag or clear? (F/C)" << std::endl;
std::cin >> m_choice; //<----------------------------------------------------- Change to action
// F = flag, C = clear
if (m_choice == 'F' || m_choice == 'f') //<----------------------------------------------------- change to action
{
    std::cout<< "Insert coordinate: ";
std::cin >> m_choice ;//<-----------------------------------------------------change to action
    //another if else if else statement to catch any incorrect inputs
    //update score
}
//if player chooses flag option, flag a cell that (might) have a mine
else if (m_choice == 'C' || m_choice == 'c')//<-----------------------------------------------------change to action
{
    //if player chooses to clear a cell (at the risk of setting off a mine)
std::cout<< "Insert coordinate: ";
std::cin >> m_choice ;//<-----------------------------------------------------change to action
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
    if (correctFlag)
    {
        m_score += 1;
    }
}
bool MineSweeperGame::checkGameOver()
{
if (mineTriggered)
{
    return true;
}
    if (m_minesRemaining == 0)
    {
        return true;
    }
    return false;
}
void MineSweeperGame::displayScore()
{
    std::cout << "\nFinal Score: " << m_score << std::endl;
    std::cout << "Mines Remaining: " << m_minesRemaining << std::endl;
}