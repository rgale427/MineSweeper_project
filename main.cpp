#include "MineSweeperGame.h"
#include "EasyMode.h"
#include <iostream>
#include "NormalMode.h"
#include "HardMode.h"


int main()
{
    /*int choice;
    // display difficulty menu
    std::cout << " Select Difficulty" << std::endl;
    std::cout << "1. EasyMode" << std::endl;
    std::cout << "2. NormalMode" << std::endl;
    std::cout << "3. HardMode" << std::endl;
    std::cout << "Enter Choice: ";
    std::cin >> choice;*/
    MineSweeperGame::displayRules();
    char choice = MineSweeperGame::getPlayerChoice();

    //initialize game
    switch (choice) {
        case '1':{
            EasyMode game;
            game.setupGame();
            game.playGame();
            break;
        }
        case '2':{
            NormalMode game;

            game.setupGame();
            game.playGame();
            break;
        }
        case '3': {
            HardMode game;
            game.setupGame();
            game.playGame();
            break;
        }
    }

  //  MineSweeperGame playGame();









    return 0;
}
