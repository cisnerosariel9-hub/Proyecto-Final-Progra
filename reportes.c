#include "reportes.h"
#include <stdio.h>
#include <string.h>
#include <time.h>

int exportarReporte(ZonaContaminacion *zonas) {
    FILE *archivo = fopen("reporte_contaminacion.txt", "w");
    if(archivo == NULL) {
        printf("Error al crear el archivo.\n");
        return 0;
    }
    
    fprintf(archivo, "========================================\n");
    fprintf(archivo, "REPORTE DE MONITOREO Y PREDICCION\n");
    fprintf(archivo, "Generado el: 16/01/2026\n");
    fprintf(archivo, "========================================\n\n");
    
    for(int i = 0; i < MAX_ZONAS; i++) {
        if(strlen(zonas[i].nombre) == 0) continue;
        
        fprintf(archivo, "ZONA %d: %s\n", i + 1, zonas[i].nombre);
        fprintf(archivo, "  Nivel Actual PM2.5: %.2f\n", zonas[i].niveles_actuales[3]);
        fprintf(archivo, "  Temperatura: %.1f C\n", zonas[i].temperatura);
        fprintf(archivo, "  Velocidad Viento: %.1f km/h\n", zonas[i].viento);
        fprintf(archivo, "  Humedad Relativa: %.1f %%\n", zonas[i].humedad);
        
        // Calcular promedio
        float suma = 0;
        for(int j = 0; j < MAX_DIAS_HISTORICO; j++) {
            suma += zonas[i].historico_30_dias[j];
        }
        float promedio = suma / MAX_DIAS_HISTORICO;
        fprintf(archivo, "  Promedio 30 dias: %.2f\n", promedio);
        
        fprintf(archivo, "\n");
    }
    
    fclose(archivo);
    return 1;
}

void generarNombreReporte(char *nombreArchivo, int tamanio) {
    time_t ahora = time(NULL);
    struct tm *info = localtime(&ahora);
    
    strftime(nombreArchivo, tamanio, "reporte_%Y%m%d_%H%M%S.txt", info);
}
