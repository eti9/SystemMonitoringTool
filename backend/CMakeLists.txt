cmake_minimum_required(VERSION 3.20)
project(SystemMonitoringTool LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Output final binary into backend/build/
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_SOURCE_DIR}/build/Release)

file(GLOB_RECURSE SOURCES "src/*.cpp")
add_executable(SystemMonitoringTool ${SOURCES})

target_include_directories(SystemMonitoringTool
    PRIVATE include
)

# Use header-only httplib for HTTP serving
target_include_directories(SystemMonitoringTool PRIVATE thirdparty)
