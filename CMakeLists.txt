cmake_minimum_required(VERSION 3.10.0)

project(vulkan-cmake-template VERSION 0.1.0 LANGUAGES C CXX)

set(SOURCE_FILES Main.cpp)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

option(BUILD_TESTS "Build tests" OFF)

find_package(Vulkan REQUIRED)
find_package(glfw3 REQUIRED)

add_executable(main src/main.cpp src/App.cpp)

target_include_directories(main PRIVATE include)

target_link_libraries(main PRIVATE glfw)
target_link_libraries(main PRIVATE Vulkan::Vulkan)
