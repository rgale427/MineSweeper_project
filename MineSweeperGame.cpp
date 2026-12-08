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
//displayRules();
//getPlayerChoice(); //<---------------------------------------------------the difficulty slider
    //while loop with (!checkGameOver()) and m_board.displayBoard();, playerTurn();, and updateScore();
    while (!checkGameOver()) {
        m_board.displayBoard();
        playerTurn();
        updateScore();
    }
    displayScore();
    m_board.displayBoard();
    if (m_gameOver){
        std::cout << "You Hit a mine! Game Over!" << std::endl;
    }
    else if (m_minesRemaining == 0) {
        std::cout << "You Win!" << std::endl;
    }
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
    char choice;
     std::cout<< "Select difficulty: \n1)Easy \n2)Normal \n3)Hard" << std::endl;
//enables connection between this, Board, and Cell classes with the basicGame group classes via loop of the input below
   //char choice
    std::cin >> choice;
    // makes sure player has a valid choice between games - KG
    while (choice != '1' && choice != '2' && choice != '3') {
        std::cout << "Invalid choice! Try Again.";
        std::cin >> choice;
    }
//return choice;
return choice;
}
void MineSweeperGame::playerTurn(){
    char action;
    int row;
    int col;
//gameplay- change m_choice to action or something like that
//Player choice of flagging a mine or clearing a cell
std::cout<< "Would you like to flag or clear? (F/C)" << std::endl;
std::cin >> action; //<----------------------------------------------------- Change to action - changed KG
// F = flag, C = clear
if (action == 'F' || action == 'f') //<----------------------------------------------------- change to action - changed KG
{
    std::cout << "Enter row: ";
    std::cin >> row;
    std::cout << "\nEnter column: ";
    std::cin >> col;
    // checks for valid coordinate
    if (!m_board.isValidCoordinate(row, col)) {
        std::cout << "Invalid coordinate! Try Again." << std::endl;
        return;
    }
    correctFlag = m_board.flagCell(row, col);

    /*std::cout<< "Insert coordinate: ";
std::cin >> action ;//<-----------------------------------------------------change to action - changed KG*/
    //another if else if else statement to catch any incorrect inputs
    //update score
}
//if player chooses flag option, flag a cell that (might) have a mine
else if (action == 'C' || action == 'c')//<-----------------------------------------------------change to action - changed KG
{
    //if player chooses to clear a cell (at the risk of setting off a mine)
/*std::cout<< "Insert coordinate: ";
std::cin >> m_choice ;//<-----------------------------------------------------change to action*/
    std::cout << "Enter row: ";
    std::cin >> row;
    std::cout << "\nEnter column: ";
    std::cin >> col;

    // check for valid coordinate
    if (!m_board.isValidCoordinate(row, col)) {
        std::cout << "Invalid coordinate! Try Again." << std::endl;
        return;
    }
    m_gameOver = m_board.clearCell(row, col);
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
        m_minesRemaining --;
        correctFlag = false;
    }
}
bool MineSweeperGame::checkGameOver()
{
if (m_gameOver) // declared in our header file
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