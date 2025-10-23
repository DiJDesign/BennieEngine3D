cmake_minimum_required(VERSION 3.16)
project(BennieEngine3D)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Paths to system-installed GLM and GLEW
find_package(OpenGL REQUIRED)
find_path(GLM_INCLUDE_DIR glm/glm.hpp)
find_path(GLEW_INCLUDE_DIR GL/glew.h)
find_library(GLEW_LIBRARY NAMES GLEW glew32)

find_package(SDL2 REQUIRED)
include_directories(${SDL2_INCLUDE_DIRS})

# Path to your compiled Jolt static library
set(JOLT_LIB_PATH "${PROJECT_SOURCE_DIR}/lib/libJolt.a")

# Include directories
include_directories(
    ${PROJECT_SOURCE_DIR}/include
    ${GLM_INCLUDE_DIR}
    ${GLEW_INCLUDE_DIR}
)

# Source files
file(GLOB_RECURSE SRC_FILES src/*.cpp)

add_executable(BennieEngine3D ${SRC_FILES})

# Link libraries
target_link_libraries(BennieEngine3D
    ${SDL2_LIBRARIES}
    ${OPENGL_LIBRARIES}
    ${GLEW_LIBRARY}
    ${JOLT_LIB_PATH}
)
