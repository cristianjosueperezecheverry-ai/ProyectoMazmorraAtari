#include "Entorno.h"

void InicializarSalas(Sala mapas[], int totalSalas) {
    for (int s = 0; s < totalSalas; s++) {
        mapas[s].codigoId = s + 1;
        
        for (int f = 0; f < FILAS_MAPA; f++) {
            for (int c = 0; c < COLUMNAS_MAPA; c++) {
                if (f == 0 || f == FILAS_MAPA - 1 || c == 0 || c == COLUMNAS_MAPA - 1) {
                    mapas[s].matriz[f][c] = MURO;
                } else {
                    mapas[s].matriz[f][c] = VACIO;
                }
            }
        }
        
        // Obstáculos de la Sala 1
        if (s == 0) {
            mapas[s].matriz[5][10] = OBJETO_LLAVE;
            mapas[s].matriz[7][19] = SALIDA; 
        }
        // Obstáculos de la Sala 2
        else if (s == 1) {
            for(int c = 4; c < 16; c++) mapas[s].matriz[6][c] = MURO; 
            mapas[s].matriz[3][10] = ENEMIGO;
            mapas[s].matriz[10][19] = SALIDA;
        }
        // Otras salas
        else {
            mapas[s].matriz[4][5] = MURO;
            mapas[s].matriz[4][6] = MURO;
            mapas[s].matriz[8][15] = SALIDA;
        }
    }
}

void DibujarPantallaGrafica(Sala* salaActual, Agente* jugador, ClaseEntidad inventario) {
    Color colorMuroAtari = { 164, 146, 0, 255 };  
    Color colorSueloAtari = { 112, 112, 112, 255 }; 
    Color colorHeroeAtari = { 0, 180, 0, 255 };    
    Color colorRivalAtari = { 200, 0, 0, 255 };    
    Color colorLlaveAtari = { 230, 180, 40, 255 };  
    Color colorSalidaAtari = { 0, 0, 0, 255 };     

    ClearBackground(colorSueloAtari);

    for (int f = 0; f < FILAS_MAPA; f++) {
        for (int c = 0; c < COLUMNAS_MAPA; c++) {
            int posX = c * TAMANO_TIJA;
            int posY = f * TAMANO_TIJA;

            if (salaActual->matriz[f][c] == MURO) {
                DrawRectangle(posX, posY, TAMANO_TIJA - 2, TAMANO_TIJA - 2, colorMuroAtari);
            }
            else if (salaActual->matriz[f][c] == OBJETO_LLAVE) {
                DrawCircle(posX + TAMANO_TIJA/2, posY + TAMANO_TIJA/2, 8, colorLlaveAtari);
            }
            else if (salaActual->matriz[f][c] == ENEMIGO) {
                DrawRectangle(posX + 6, posY + 6, TAMANO_TIJA - 12, TAMANO_TIJA - 12, colorRivalAtari);
            }
            else if (salaActual->matriz[f][c] == SALIDA) {
                DrawRectangle(posX, posY, TAMANO_TIJA, TAMANO_TIJA, colorSalidaAtari);
                for (int i = 4; i < TAMANO_TIJA; i += 8) {
                    DrawLine(posX + i, posY, posX + i, posY + TAMANO_TIJA, colorSueloAtari);
                }
            }
        }
    }

    int jugX = jugador->x * TAMANO_TIJA;
    int jugY = jugador->y * TAMANO_TIJA;
    DrawRectangle(jugX + 4, jugY + 4, TAMANO_TIJA - 8, TAMANO_TIJA - 8, colorHeroeAtari);

    DrawRectangle(0, 540, 800, 60, BLACK);
    DrawText(TextFormat("VIDAS: %d", jugador->vidas), 30, 555, 24, GREEN);
    
    if (inventario == OBJETO_LLAVE) {
        DrawText("INVENTARIO: LLAVE", 450, 555, 24, YELLOW);
        DrawCircle(730, 567, 8, colorLlaveAtari);
    } else {
        DrawText("INVENTARIO: VACIO", 450, 555, 24, LIGHTGRAY);
    }
}