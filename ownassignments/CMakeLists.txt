cmake_minimum_required(VERSION 3.16)

project(ownassignments LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(ownassignments main.cpp
    chattasks.cpp
    TestPractise.cpp
    programcalendar.cpp)

include(GNUInstallDirs)
install(TARGETS ownassignments
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
