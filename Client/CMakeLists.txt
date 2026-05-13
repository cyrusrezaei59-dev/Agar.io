cmake_minimum_required(VERSION 3.6)
project(Client)

set(CMAKE_CXX_STANDARD 11)

set(CMAKE_INCLUDE_CURRENT_DIR ON)
set(CMAKE_AUTOMOC ON)
set(Qt5_SYSTEMWIDE /opt/Qt5.8.0/5.8/gcc_64)
set(Qt5_LOCAL $ENV{HOME}/Qt5.8.0/5.8/gcc_64)
message("Testing against Qt")
if(EXISTS ${Qt5_SYSTEMWIDE})
    message("System-wide Qt found!")
    set(Qt5_BASE_DIR ${Qt5_SYSTEMWIDE})
elseif(EXISTS ${Qt5_LOCAL})
    message("Local Qt found!")
    set(Qt5_BASE_DIR ${Qt5_LOCAL})
else()
    message("No user installed Qt5 found!")
endif()

if(DEFINED Qt5_BASE_DIR)
    message("Adjust CMAKE_PREFIX_PATH")
    set(CMAKE_PREFIX_PATH ${Qt5_BASE_DIR};${CMAKE_PREFIX_PATH})
endif()

set(SOURCE_FILES main.cpp SourceFiles/ai.cpp HeaderFiles/ai.h HeaderFiles/Client.h SourceFiles/Client.cpp HeaderFiles/player.h SourceFiles/player.cpp HeaderFiles/connection.h SourceFiles/connection.cpp)

find_package(Qt5 REQUIRED COMPONENTS Core Widgets Gui Network)

add_executable(Client ${SOURCE_FILES})
target_link_libraries(Client Qt5::Core Qt5::Widgets Qt5::Gui Qt5::Network)

