cmake_minimum_required(VERSION 3.29.6)
project(inf04)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

file(GLOB_RECURSE BREACH_SOURCES CONFIGURE_DEPENDS
    "${CMAKE_SOURCE_DIR}/src/*.cpp"
)

set(MAIN_PATH "${CMAKE_SOURCE_DIR}/main.cpp")

# Shared library
add_library(project_lib ${BREACH_SOURCES})
target_include_directories(project_lib PUBLIC
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
    $<INSTALL_INTERFACE:include>
)

add_executable(${PROJECT_NAME} ${MAIN_PATH})

target_link_libraries(${PROJECT_NAME} PRIVATE project_lib)
