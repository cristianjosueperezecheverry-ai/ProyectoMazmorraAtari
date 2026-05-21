#pragma once
#include "Entorno.h"

const int TOTAL_SALAS = 6;

struct SistemaMundo {
    Sala mapaSalas[TOTAL_SALAS];
    Sala* salaActual;
    Agente jugadorPrincipal;
    ClaseEntidad ranuraInventario;
    bool juegoActivo;
    bool victoriaLograda;
};

// Funciones del ciclo de vida del juego gráfico
void InicializarMundo(SistemaMundo* mundo);
void ProcesarEntradaGrafica(SistemaMundo* mundo);
void ActualizarLogicaMundo(SistemaMundo* mundo);