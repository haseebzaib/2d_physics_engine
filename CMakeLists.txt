cmake_minimum_required(VERSION 3.16)

project(2d_physics_engine LANGUAGES CXX)


set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)


add_executable(2d_physics_engine 
 main.cpp
)


target_include_directories(2d_physics_engine PRIVATE
${CMAKE_CURRENT_SOURCE_DIR}
)

add_subdirectory(math)