#ifndef REPORTES_H
#define REPORTES_H

/**
 * @file reportes.h
 * @brief Funciones para exportación y generación de reportes
 * @author Sistema de Gestión de Contaminación del Aire
 * @date 2026
 */

#include <stdio.h>
#include "contaminacion.h"

/**
 * @brief Exporta un reporte completo de monitoreo a un archivo de texto
 * @param zonas Puntero al array de zonas
 * @return 1 si la exportación fue exitosa, 0 si hubo error
 */
int exportarReporte(ZonaContaminacion *zonas);

/**
 * @brief Genera el nombre del archivo de reporte con timestamp
 * @param nombreArchivo Buffer donde se almacena el nombre generado
 * @param tamanio Tamaño máximo del buffer
 */
void generarNombreReporte(char *nombreArchivo, int tamanio);

#endif // REPORTES_H
