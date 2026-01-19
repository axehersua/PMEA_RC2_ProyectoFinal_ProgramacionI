#include <stdio.h>
#include "zona.h"
//Axel Hernandez y JuanPablo Toapanta
void ingresarDatos(Zona *z) {
    int i;

    printf("Ingrese nombre de la zona: ");
    scanf("%s", z->nombre);

    for (i = 0; i < DIAS; i++) {
        do {
            printf("CO2 dia %d: ", i + 1);
            scanf("%f", &z->co2[i]);

            if (z->co2[i] < 0) {
                printf("Error: El valor de CO2 no puede ser negativo.\n");
            }
        } while (z->co2[i] < 0);
    }
}

void calcularPromedio(Zona *z) {
    float suma = 0;
    int i;

    for (i = 0; i < DIAS; i++) {
        suma += z->co2[i];
    }

    z->promedio = suma / DIAS;
}

void predecirContaminacion(Zona *z) {
    
    z->prediccion =
        (z->co2[29] * 0.5) +
        (z->co2[28] * 0.3) +
        (z->co2[27] * 0.2);
}

void mostrarResultados(Zona *z) {
    printf("\nZona: %s\n", z->nombre);
    printf("Promedio CO2: %.2f\n", z->promedio);
    printf("Prediccion 24h: %.2f\n", z->prediccion);

    if (z->prediccion > LIMITE_CO2) {
        printf(" ALERTA: Nivel de CO2 alto\n");
        printf("Recomendacion: Reducir trafico vehicular\n");
    }
}

void guardarReporte(Zona *z) {
    FILE *archivo;

    archivo = fopen("reporte_contaminacion.txt", "a");

    if (archivo != NULL) {
        fprintf(archivo, "Zona: %s\n", z->nombre);
        fprintf(archivo, "Promedio CO2: %.2f\n", z->promedio);
        fprintf(archivo, "Prediccion: %.2f\n\n", z->prediccion);
        fclose(archivo);
    }
}

