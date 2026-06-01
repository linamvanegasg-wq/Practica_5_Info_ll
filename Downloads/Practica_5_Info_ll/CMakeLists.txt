cmake_minimum_required(VERSION 3.16)
project(Practica5_Colisiones LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(practica5
    src/main.cpp
    src/Particle.cpp
)

target_include_directories(practica5 PRIVATE src)
