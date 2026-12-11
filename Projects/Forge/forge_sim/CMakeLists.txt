cmake_minimum_required(VERSION 3.16)
project(ForgeSim LANGUAGES CXX)

add_library(forge_sim STATIC src/core/Billet1D.cpp)
target_include_directories(forge_sim PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}/src/core")
target_compile_features(forge_sim PUBLIC cxx_std_20)
set_target_properties(forge_sim PROPERTIES CXX_EXTENSIONS OFF)
