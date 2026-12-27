cmake_minimum_required(VERSION 3.21)
project(toolbar LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_AUTOMOC ON)

find_package(Qt6 REQUIRED COMPONENTS Widgets)


add_executable(toolbar main.cpp)
target_link_libraries(toolbar PRIVATE Qt6::Widgets)
