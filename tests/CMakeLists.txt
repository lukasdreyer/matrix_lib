include(FetchContent)

FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/refs/heads/main.zip
)

FetchContent_MakeAvailable(googletest)

add_executable(matrix_tests
    test_dense.cpp
    test_sparse.cpp
    test_vector.cpp
)

target_link_libraries(matrix_tests
    matrix
    GTest::gtest_main
)

include(GoogleTest)
gtest_discover_tests(matrix_tests)
