cmake_minimum_required(VERSION 3.16)
project(L298NTests CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(l298n STATIC
  ../src/L298N.cpp
  fakes/Arduino.cpp)
target_include_directories(l298n PUBLIC ../src fakes)
target_compile_options(l298n PRIVATE -Wall -Wextra)

enable_testing()
foreach(name test_begin test_write test_brake)
  add_executable(${name} ${name}.cpp)
  target_link_libraries(${name} PRIVATE l298n)
  add_test(NAME ${name} COMMAND ${name})
endforeach()
