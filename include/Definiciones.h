#pragma once
#include "raylib.h"

// Dimensiones de la ventana gráfica en píxeles
const int ANCHO_PANTALLA = 800;
const int ALTO_PANTALLA = 600;

// Dimensiones de la matriz del mapa
const int FILAS_MAPA = 15;
const int COLUMNAS_MAPA = 20;
const int TAMANO_TIJA = 40; // Tamaño de cada bloque/muro en píxeles

// Tipos de entidades en las salas
enum ClaseEntidad {
    VACIO,
    MURO,
    JUGADOR,
    ENEMIGO,
    OBJETO_LLAVE,
    SALIDA
};

struct Agente {
    int x;
    int y;
    int vidas;
};

struct Sala {
    int codigoId;
    ClaseEntidad matriz[FILAS_MAPA][COLUMNAS_MAPA];
};