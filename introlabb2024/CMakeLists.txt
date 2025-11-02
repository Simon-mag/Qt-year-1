cmake_minimum_required(VERSION 3.16)

project(introlabb2024 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(introlabb2024 cmain.cpp
    kap02FunkochcppFiler.cpp
    kap03variables.cpp
    kap04FunkOutIn.cpp
    kap05IfAndElse.cpp
    kap06floatNumbers.cpp
    kap07wholeNumbers.cpp
    kap08tryCode.cpp
    kap09morevariables.cpp
    kap10morefunctions.cpp
    kap12loops.cpp
    kap13singsAndStrings.cpp
    kap14vectors.cpp
    epicFunctions.h
    epicFunctions.cpp
    kap15structs.cpp
    kap16matchGame.cpp
    kap17diceGame.cpp
    kap18yatzy.cpp
    kap19sudoku.cpp
    kap20CarrayAndCstring.cpp
    kap21pointersAndRef.cpp
    kap22experimentWithCin.cpp
    kap23WriteToFile.cpp
)

include(GNUInstallDirs)
install(TARGETS introlabb2024
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
