cmake_minimum_required(VERSION 3.16)
project(gtest_demo)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)
FetchContent_Declare(
  googletest
  GIT_REPOSITORY https://github.com/google/googletest.git
  GIT_TAG v1.14.0
)
# Windows 避免警告
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

# 业务库
add_library(math_lib src/math_func.cpp)
target_include_directories(math_lib PUBLIC include)

# 测试可执行程序
add_executable(math_test test/math_test.cpp)
target_link_libraries(math_test math_lib gtest gtest_main)

enable_testing()
add_test(NAME AllMathTest COMMAND math_test)