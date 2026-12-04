cmake_minimum_required(VERSION 4.3)
project(MineSweeper_project)

set(CMAKE_CXX_STANDARD 20)

add_executable(MineSweeper_project main.cpp
        MineSweeperGame.cpp
        MineSweeperGame.h
        Board.cpp
        Board.h
        Cell.cpp
        Cell.h
        basicGame.cpp
        basicGame.h
        EasyMode.cpp
        EasyMode.h
        NormalMode.cpp
        NormalMode.h
        HardMode.cpp
        HardMode.h)
