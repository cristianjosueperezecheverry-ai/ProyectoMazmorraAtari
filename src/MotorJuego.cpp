#include "MotorJuego.h"

void InicializarMundo(SistemaMundo* mundo) {
    InicializarSalas(mundo->mapaSalas, TOTAL_SALAS);
    mundo->salaActual = &mundo->mapaSalas[0];
    
    mundo->jugadorPrincipal.x = 2;
    mundo->jugadorPrincipal.y = 7;
    mundo->jugadorPrincipal.vidas = 3;
    
    mundo->ranuraInventario = VACIO;
    mundo->juegoActivo = true;
    mundo->victoriaLograda = false;
}

void ProcesarEntradaGrafica(SistemaMundo* mundo) {
    int desplazarX = 0;
    int desplazarY = 0;

    if (IsKeyPressed(KEY_W) || IsKeyPressed(KEY_UP))    desplazarY = -1;
    if (IsKeyPressed(KEY_S) || IsKeyPressed(KEY_DOWN))  desplazarY = 1;
    if (IsKeyPressed(KEY_A) || IsKeyPressed(KEY_LEFT))  desplazarX = -1;
    if (IsKeyPressed(KEY_D) || IsKeyPressed(KEY_RIGHT)) desplazarX = 1;

    if (desplazarX != 0 || desplazarY != 0) {
        int siguienteX = mundo->jugadorPrincipal.x + desplazarX;
        int siguienteY = mundo->jugadorPrincipal.y + desplazarY;

        if (siguienteX >= 0 && siguienteX < COLUMNAS_MAPA && siguienteY >= 0 && siguienteY < FILAS_MAPA) {
            ClaseEntidad destino = mundo->salaActual->matriz[siguienteY][siguienteX];

            if (destino != MURO) {
                mundo->jugadorPrincipal.x = siguienteX;
                mundo->jugadorPrincipal.y = siguienteY;
            }
        }
    }
}

void ActualizarLogicaMundo(SistemaMundo* mundo) {
    int px = mundo->jugadorPrincipal.x;
    int py = mundo->jugadorPrincipal.y;
    ClaseEntidad casillaActual = mundo->salaActual->matriz[py][px];

    if (casillaActual == OBJETO_LLAVE) {
        mundo->ranuraInventario = OBJETO_LLAVE;
        mundo->salaActual->matriz[py][px] = VACIO;
    }

    if (casillaActual == ENEMIGO) {
        mundo->jugadorPrincipal.vidas--;
        mundo->jugadorPrincipal.x = 2; 
        mundo->jugadorPrincipal.y = 7;
        if (mundo->jugadorPrincipal.vidas <= 0) {
            mundo->juegoActivo = false;
        }
    }

    if (casillaActual == SALIDA) {
        if (mundo->ranuraInventario == OBJETO_LLAVE) {
            int IDSiguiente = mundo->salaActual->codigoId; 
            if (IDSiguiente < TOTAL_SALAS) {
                mundo->salaActual = &mundo->mapaSalas[IDSiguiente];
                mundo->jugadorPrincipal.x = 1; 
                mundo->ranuraInventario = VACIO; 
            } else {
                mundo->victoriaLograda = true;
                mundo->juegoActivo = false;
            }
        }
    }
}