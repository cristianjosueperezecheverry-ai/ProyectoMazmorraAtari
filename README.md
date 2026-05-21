# Proyecto: Mazmorra Atari

## Descripción
Proyecto de videojuego desarrollado en C++ utilizando la biblioteca Raylib.

## Estructura del Proyecto
- `/src`: Código fuente del juego (.cpp).
- `/include`: Archivos de cabecera (.h).

## Instrucciones para el Profesor
Este proyecto fue desarrollado bajo una estructura estándar de C++. 
Para compilar y ejecutar el juego, asegúrese de tener configurado **Raylib** en su entorno de desarrollo (MinGW-w64).

**Comando de compilación sugerido:**
g++ src/*.cpp -o JuegoAtari.exe -Iinclude -lraylib -lopengl32 -lgdi32 -lwinmm