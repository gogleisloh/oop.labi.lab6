cmake_minimum_required(VERSION 3.10)
project(DungeonEditor)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(DungeonEditor
    main.cpp
    NPC.cpp
    ConcreteNPCs.cpp
    NPCFactory.cpp
    BattleVisitor.cpp
    Observers.cpp
    DungeonEditor.cpp
)

