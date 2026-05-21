#include "MotorJuego.h"

int main() {
    InitWindow(ANCHO_PANTALLA, ALTO_PANTALLA, "Simulador Mazmorra Atari 2600 - Graficos Activos");
    SetTargetFPS(60); 

    SistemaMundo mundo;
    InicializarMundo(&mundo);

    while (!WindowShouldClose()) {
        if (mundo.juegoActivo && !mundo.victoriaLograda) {
            ProcesarEntradaGrafica(&mundo);
            ActualizarLogicaMundo(&mundo);
        }

        BeginDrawing();
            
            DibujarPantallaGrafica(mundo.salaActual, &mundo.jugadorPrincipal, mundo.ranuraInventario);

            if (!mundo.juegoActivo && mundo.jugadorPrincipal.vidas <= 0) {
                DrawRectangle(0, 0, ANCHO_PANTALLA, ALTO_PANTALLA, { 0, 0, 0, 200 });
                DrawText("GAME OVER", ANCHO_PANTALLA/2 - 100, ALTO_PANTALLA/2 - 20, 36, RED);
                DrawText("Presiona ESC para salir", ANCHO_PANTALLA/2 - 130, ALTO_PANTALLA/2 + 30, 20, RAYWHITE);
            }
            
            if (mundo.victoriaLograda) {
                DrawRectangle(0, 0, ANCHO_PANTALLA, ALTO_PANTALLA, { 0, 0, 0, 200 });
                DrawText("VICTORIA ATARI!", ANCHO_PANTALLA/2 - 160, ALTO_PANTALLA/2 - 20, 36, GOLD);
                DrawText("Lograste escapar de la mazmorra", ANCHO_PANTALLA/2 - 170, ALTO_PANTALLA/2 + 30, 20, RAYWHITE);
            }

        EndDrawing();
    }

    CloseWindow(); 
    return 0;
}