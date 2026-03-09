cmake_minimum_required(VERSION 3.16)

project(NumericalMatrices
    VERSION 1.0
    LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(matrix
    src/dense_matrix.cpp
    src/sparse_matrix.cpp
    src/vector.cpp
)

target_include_directories(matrix
    PUBLIC ${PROJECT_SOURCE_DIR}/include
)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/apps)
add_executable(example apps/example.cpp)
target_link_libraries(example matrix)

enable_testing()
add_subdirectory(tests)
