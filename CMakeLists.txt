cmake_minimum_required(VERSION 3.21)
project(mini_edr LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

if(MSVC)
  add_compile_options(/W4)
else()
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

option(EDR_BUILD_DASHBOARD "Build the Qt dashboard" OFF)

add_library(edr_common INTERFACE)
target_include_directories(edr_common INTERFACE common/include)

add_subdirectory(agent)
add_subdirectory(server)
if(EDR_BUILD_DASHBOARD)
  add_subdirectory(dashboard)
endif()

include(CTest)
if(BUILD_TESTING)
  find_package(GTest QUIET)
  if(GTest_FOUND)
    add_subdirectory(tests)
  else()
    message(WARNING "GoogleTest not found, tests are skipped")
  endif()
endif()
