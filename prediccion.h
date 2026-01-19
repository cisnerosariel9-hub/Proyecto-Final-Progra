#ifndef PREDICCION_H
#define PREDICCION_H

/**
 * @file prediccion.h
 * @brief Funciones para predicción de niveles de contaminación
 * @author Sistema de Gestión de Contaminación del Aire
 * @date 2026
 */

#include <stdio.h>
#include "contaminacion.h"

/**
 * @brief Predice los niveles de contaminación para las próximas 24 horas
 * @param zonas Puntero al array de zonas a analizar
 */
void predecirNiveles(ZonaContaminacion *zonas);

/**
 * @brief Genera recomendaciones basadas en niveles actuales y predichos
 * @param actual Nivel actual de PM2.5
 * @param predicho Nivel predicho de PM2.5
 */
void generarRecomendaciones(float actual, float predicho);

/**
 * @brief Calcula la predicción de contaminación usando promedio ponderado
 * @param nivel_actual Nivel actual de contaminación
 * @param nivel_historico Nivel histórico más reciente
 * @param viento Velocidad del viento para ajuste
 * @return Valor predicho de contaminación
 */
float calcularPrediccion(float nivel_actual, float nivel_historico, float viento);

#endif // PREDICCION_H
