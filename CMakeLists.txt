cmake_minimum_required(VERSION 3.10)
project(SimuladorMazmorraAtari)

set(CMAKE_CXX_STANDARD 11)

# Buscar las cabeceras
include_directories(include raylib_lib/include)

# Buscar los archivos .cpp
file(GLOB SOURCES "src/*.cpp")

add_executable(JuegoAtari ${SOURCES})

# Enlace directo usando rutas de CMake para evitar problemas de espacios
target_link_libraries(JuegoAtari 
    "${CMAKE_CURRENT_SOURCE_DIR}/raylib_lib/lib/libraylib.a"
    winmm
    gdi32
)