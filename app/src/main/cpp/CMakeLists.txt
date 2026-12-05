cmake_minimum_required(VERSION 3.22.1)
project(gtasa_online LANGUAGES CXX)

add_library(gtasa_online SHARED
    engine_bridge.cpp
    engine/EngineFacade.cpp
    multiplayer/MultiplayerSession.cpp
)

target_compile_features(gtasa_online PRIVATE cxx_std_17)
target_include_directories(gtasa_online PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
