/**
 * @file proyfinal.c
 * @brief Sistema de Gestión y Monitoreo de Contaminación del Aire
 * @author Equipo de Desarrollo
 * @date 2026
 * @description Sistema completo para monitoreo, predicción y análisis de
 *              niveles de contaminación atmosférica en múltiples zonas
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

// Headers personalizados
#include "contaminacion.h"
#include "validaciones.h"
#include "prediccion.h"
#include "reportes.h"

// Prototipos de funciones del programa principal
void mostrarMenu(void);
void procesarOpcion(int opcion, ZonaContaminacion *zonas);

int main() {
    ZonaContaminacion zonas[MAX_ZONAS];
    int opcion;
    
    // Inicializar arreglo de zonas
    for(int i = 0; i < MAX_ZONAS; i++) {
        strcpy(zonas[i].nombre, "");
        for(int j = 0; j < 4; j++) {
            zonas[i].niveles_actuales[j] = 0.0;
        }
        zonas[i].temperatura = 0.0;
        zonas[i].viento = 0.0;
        zonas[i].humedad = 0.0;
    }

    printf("========================================\n");
    printf("--- SISTEMA DE GESTION DE CONTAMINACION DEL AIRE ---\n");
    printf("========================================\n");

    do {
        mostrarMenu();
        printf("Seleccione una opcion: ");
        
        if (scanf("%d", &opcion) != 1) {
            printf("Error: Ingrese un numero valido.\n");
            while (getchar() != '\n');
            continue;
        }

        procesarOpcion(opcion, zonas);
        
    } while(opcion != 5);

    printf("\nGracias por usar el sistema. Adios!\n");
    return 0;
}

void mostrarMenu(void) {
    printf("\n========================================\n");
    printf("1. Ingresar Datos de Zonas\n");
    printf("2. Analizar Promedios y Alertas (OMS)\n");
    printf("3. Prediccion Proximas 24 Horas\n");
    printf("4. Exportar Reporte a Archivo\n");
    printf("5. Salir\n");
    printf("========================================\n");
}

void procesarOpcion(int opcion, ZonaContaminacion *zonas) {
    switch(opcion) {
        case 1:
            ingresarDatos(zonas);
            break;
        case 2:
            calcularPromediosYAlertas(zonas);
            break;
        case 3:
            predecirNiveles(zonas);
            break;
        case 4:
            if(exportarReporte(zonas)) {
                printf("Reporte generado exitosamente.\n");
            } else {
                printf("Error al generar el reporte.\n");
            }
            break;
        case 5:
            break;
        default:
            printf("Opcion no valida. Intente nuevamente.\n");
    }
}
