cmake_minimum_required(VERSION 3.20)
project(test_au CXX)

add_executable(${PROJECT_NAME} src/test_au.cpp)

set_target_properties(${PROJECT_NAME} PROPERTIES RUNTIME_OUTPUT_DIRECTORY ${CMAKE_SOURCE_DIR}/bin)

