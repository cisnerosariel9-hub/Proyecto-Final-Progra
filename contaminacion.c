#include "contaminacion.h"
#include "validaciones.h"
#include <time.h>
#include <stdlib.h>

void ingresarDatos(ZonaContaminacion *zonas) {
    for(int i = 0; i < MAX_ZONAS; i++) {
        printf("\n--- ZONA %d ---\n", i + 1);
        printf("Nombre de la zona: ");
        scanf("%s", zonas[i].nombre);
        
        // Validar nombre
        while(!validarNombre(zonas[i].nombre)) {
            printf("Intente nuevamente con un nombre valido: ");
            scanf("%s", zonas[i].nombre);
        }
        
        printf("Ingrese nivel actual de PM2.5 (0-500): ");
        scanf("%f", &zonas[i].niveles_actuales[3]);
        
        // Validar nivel de PM2.5
        while(!validarNivel(zonas[i].niveles_actuales[3], 0.0, 500.0)) {
            printf("Intente nuevamente (0-500): ");
            scanf("%f", &zonas[i].niveles_actuales[3]);
        }
        
        printf("Temperatura (°C): ");
        scanf("%f", &zonas[i].temperatura);
        while(!validarTemperatura(zonas[i].temperatura)) {
            printf("Intente nuevamente (-50 a 60): ");
            scanf("%f", &zonas[i].temperatura);
        }
        
        printf("Velocidad del viento (km/h): ");
        scanf("%f", &zonas[i].viento);
        while(!validarViento(zonas[i].viento)) {
            printf("Intente nuevamente (0-150): ");
            scanf("%f", &zonas[i].viento);
        }
        
        printf("Humedad relativa (%%): ");
        scanf("%f", &zonas[i].humedad);
        while(!validarHumedad(zonas[i].humedad)) {
            printf("Intente nuevamente (0-100): ");
            scanf("%f", &zonas[i].humedad);
        }
        
        // Simulación de carga de datos históricos (Requerimiento 30 días)
        srand(time(NULL) + i);
        for(int j = 0; j < MAX_DIAS_HISTORICO; j++) {
            zonas[i].historico_30_dias[j] = (rand() % 60) + 10;
        }
        
        printf("Datos de zona '%s' ingresados correctamente.\n", zonas[i].nombre);
    }
}

void calcularPromediosYAlertas(ZonaContaminacion *zonas) {
    printf("\n========================================\n");
    printf("--- ANALISIS DE PROMEDIOS HISTORICOS (30 DIAS) ---\n");
    printf("========================================\n");
    
    int conteoAlertas = 0;
    
    for(int i = 0; i < MAX_ZONAS; i++) {
        if(strlen(zonas[i].nombre) == 0) {
            printf("Zona %d: [SIN DATOS]\n", i + 1);
            continue;
        }
        
        float suma = 0;
        for(int j = 0; j < MAX_DIAS_HISTORICO; j++) {
            suma += zonas[i].historico_30_dias[j];
        }
        float promedio = suma / MAX_DIAS_HISTORICO;
        
        printf("\nZona: %-20s | Promedio: %.2f | ", zonas[i].nombre, promedio);
        
        if(excedeLimiteOMS(promedio, LIMITE_OMS)) {
            printf("ALERTA: Excede limites OMS\n");
            conteoAlertas++;
        } else {
            printf("Nivel aceptable\n");
        }
    }
    
    printf("\n========================================\n");
    printf("Total de alertas: %d zonas\n", conteoAlertas);
    printf("========================================\n");
}
