cmake_minimum_required(VERSION 3.20)

project(CPPEngine)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_EXE_LINKER_FLAGS "-mconsole")
file(GLOB_RECURSE SOURCES
    "*.cpp"
)

add_executable(CPPEngine ${SOURCES})

target_include_directories(CPPEngine PRIVATE
    ${CMAKE_SOURCE_DIR}
    C:/msys64/ucrt64/include
)

target_link_directories(CPPEngine PRIVATE
    C:/msys64/ucrt64/lib
)

target_link_libraries(CPPEngine
    SDL2
    glew32
    opengl32
)