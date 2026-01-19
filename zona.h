#ifndef ZONA_H
#define ZONA_H
//Axel Hernandez y JuanPablo Toapanta
#define ZONAS 5
#define DIAS 30
#define LIMITE_CO2 450

typedef struct {
    char nombre[20];
    float co2[DIAS];
    float promedio;
    float prediccion;
} Zona;

/* Prototipos de funciones */
void ingresarDatos(Zona *z);
void calcularPromedio(Zona *z);
void predecirContaminacion(Zona *z);
void mostrarResultados(Zona *z);
void guardarReporte(Zona *z);

#endif
