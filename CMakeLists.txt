cmake_minimum_required(VERSION 3.28)
project("Honbu Tournament" LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(sfml 3.1 COMPONENTS graphics audio window system REQUIRED)

file(GLOB SOURCES src/*.cpp)
add_executable(main main.cpp ${SOURCES})

target_link_libraries(main sfml-graphics sfml-audio sfmk-window sfml-system)
target_include_directories(main PRIVATE /path/to/headers)
