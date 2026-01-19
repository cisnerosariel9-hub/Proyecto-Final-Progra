#ifndef VALIDACIONES_H
#define VALIDACIONES_H

/**
 * @file validaciones.h
 * @brief Funciones de validación para el sistema de monitoreo de contaminación
 * @author Sistema de Gestión de Contaminación del Aire
 * @date 2026
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/**
 * @brief Valida que el nombre de una zona sea válido
 * @param nombre Puntero a la cadena de caracteres del nombre
 * @return 1 si es válido, 0 si no lo es
 */
int validarNombre(char *nombre);

/**
 * @brief Valida que un nivel de contaminación esté en rango aceptable
 * @param nivel Valor del nivel de contaminación
 * @param min Valor mínimo aceptado
 * @param max Valor máximo permitido
 * @return 1 si está en rango, 0 si excede los límites
 */
int validarNivel(float nivel, float min, float max);

/**
 * @brief Valida que la temperatura esté en un rango válido
 * @param temperatura Valor de temperatura en grados Celsius
 * @return 1 si es válida, 0 si no lo es
 */
int validarTemperatura(float temperatura);

/**
 * @brief Valida que la velocidad del viento esté en rango válido
 * @param viento Velocidad del viento en km/h
 * @return 1 si es válida, 0 si no lo es
 */
int validarViento(float viento);

/**
 * @brief Valida que la humedad esté entre 0 y 100
 * @param humedad Porcentaje de humedad
 * @return 1 si es válida, 0 si no lo es
 */
int validarHumedad(float humedad);

/**
 * @brief Valida que un número entero sea un entero positivo
 * @param numero Valor a validar
 * @param minimo Valor mínimo permitido
 * @param maximo Valor máximo permitido
 * @return 1 si es válido, 0 si no lo es
 */
int validarRangoEntero(int numero, int minimo, int maximo);

/**
 * @brief Verifica si un nivel excede los límites de la OMS
 * @param nivel Nivel de contaminación a verificar
 * @param limite Límite de referencia OMS
 * @return 1 si excede el límite, 0 si está dentro de los límites
 */
int excedeLimiteOMS(float nivel, float limite);

#endif // VALIDACIONES_H
