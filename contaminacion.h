#ifndef CONTAMINACION_H
#define CONTAMINACION_H

/**
 * @file contaminacion.h
 * @brief Definiciones de estructuras y funciones principales del sistema
 * @author Sistema de Gestión de Contaminación del Aire
 * @date 2026
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_ZONAS 5
#define MAX_DIAS_HISTORICO 30
#define LIMITE_OMS 50.0 // Límite referencial para PM2.5

/**
 * @struct ZonaContaminacion
 * @brief Estructura que almacena información de contaminación de una zona
 * @var nombre Nombre identificador de la zona
 * @var niveles_actuales Array con niveles de CO2, SO2, NO2, PM2.5
 * @var historico_30_dias Array con datos históricos de 30 días
 * @var temperatura Temperatura actual en grados Celsius
 * @var viento Velocidad del viento en km/h
 * @var humedad Humedad relativa en porcentaje
 */
typedef struct {
    char nombre[50];
    float niveles_actuales[4]; // CO2, SO2, NO2, PM2.5
    float historico_30_dias[MAX_DIAS_HISTORICO];
    float temperatura;
    float viento;
    float humedad;
} ZonaContaminacion;

/**
 * @brief Ingresa datos de contaminación para todas las zonas
 * @param zonas Puntero al array de zonas
 */
void ingresarDatos(ZonaContaminacion *zonas);

/**
 * @brief Calcula promedios históricos y emite alertas OMS
 * @param zonas Puntero al array de zonas
 */
void calcularPromediosYAlertas(ZonaContaminacion *zonas);

#endif // CONTAMINACION_H
