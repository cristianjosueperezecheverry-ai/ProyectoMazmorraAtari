#pragma once
#include "Definiciones.h"

// Inicializa las salas de la mazmorra con sus muros
void InicializarSalas(Sala mapas[], int totalSalas);

// Dibuja de forma gráfica el mapa, los personajes y el inventario
void DibujarPantallaGrafica(Sala* salaActual, Agente* jugador, ClaseEntidad inventario);