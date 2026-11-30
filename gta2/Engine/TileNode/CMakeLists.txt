cmake_minimum_required(VERSION 3.0)
project(TileNode LANGUAGES CXX)

add_library(${PROJECT_NAME}
    TileNode.cpp
    TileNode.h
)

target_include_directories(${PROJECT_NAME} PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
