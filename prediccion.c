#include "prediccion.h"
#include "validaciones.h"
#include <stdio.h>

void predecirNiveles(ZonaContaminacion *zonas) {
    printf("\n========================================\n");
    printf("--- PREDICCION PARA LAS PROXIMAS 24 HORAS ---\n");
    printf("========================================\n");
    
    int conteoAlertas = 0;
    
    for(int i = 0; i < MAX_ZONAS; i++) {
        if(strlen(zonas[i].nombre) == 0) {
            continue;
        }
        
        // Calcular predicción usando función auxiliar
        float prediccion = calcularPrediccion(
            zonas[i].niveles_actuales[3],
            zonas[i].historico_30_dias[MAX_DIAS_HISTORICO-1],
            zonas[i].viento
        );
        
        printf("\nZona: %-20s | Prediccion PM2.5: %.2f | ", zonas[i].nombre, prediccion);
        
        if(excedeLimiteOMS(prediccion, LIMITE_OMS)) {
            printf("ALERTA PREVENTIVA\n");
            conteoAlertas++;
            generarRecomendaciones(zonas[i].niveles_actuales[3], prediccion);
        } else {
            printf("Aceptable\n");
        }
    }
    
    printf("\n========================================\n");
    printf("Total de alertas preventivas: %d zonas\n", conteoAlertas);
    printf("========================================\n");
}

float calcularPrediccion(float nivel_actual, float nivel_historico, float viento) {
    // Algoritmo de promedio ponderado (más peso a lo actual)
    float prediccion = (nivel_actual * 0.6) + (nivel_historico * 0.4);
    
    // Ajuste por factores climáticos
    if(viento < 5.0) {
        prediccion *= 1.1; // Menos viento, más acumulación
    } else if(viento > 20.0) {
        prediccion *= 0.9; // Más viento, mayor dispersión
    }
    
    return prediccion;
}

void generarRecomendaciones(float actual, float predicho) {
    printf("\n    RECOMENDACIONES:\n");
    if(predicho > LIMITE_OMS) {
        printf("    - Reducir trafico vehicular en la zona.\n");
        printf("    - Suspender actividades al aire libre.\n");
        printf("    - Cierre temporal de industrias cercanas.\n");
    }
}
