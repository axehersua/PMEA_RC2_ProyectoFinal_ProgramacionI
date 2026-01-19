#include <stdio.h>
#include "zona.h"
//Axel Hernandez y JuanPablo Toapanta
int main() {
    Zona zonas[ZONAS];
    int i;

    for (i = 0; i < ZONAS; i++) {
        printf("\n--- Zona %d ---\n", i + 1);

        ingresarDatos(&zonas[i]);
        calcularPromedio(&zonas[i]);
        predecirContaminacion(&zonas[i]);
        mostrarResultados(&zonas[i]);
        guardarReporte(&zonas[i]);
    }

    printf("\nReporte generado correctamente.\n");
    return 0;
}
