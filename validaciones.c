#include "validaciones.h"

int validarNombre(char *nombre) {
    if (nombre == NULL || strlen(nombre) == 0) {
        printf("Error: El nombre de la zona no puede estar vacio.\n");
        return 0;
    }
    if (strlen(nombre) > 49) {
        printf("Error: El nombre de la zona es demasiado largo (máximo 49 caracteres).\n");
        return 0;
    }
    return 1;
}

int validarNivel(float nivel, float min, float max) {
    if (nivel < min || nivel > max) {
        printf("Error: Nivel fuera de rango [%.2f - %.2f]\n", min, max);
        return 0;
    }
    return 1;
}

int validarTemperatura(float temperatura) {
    // Rango válido: -50°C a 60°C
    if (temperatura < -50.0 || temperatura > 60.0) {
        printf("Error: Temperatura fuera del rango válido [-50°C a 60°C].\n");
        return 0;
    }
    return 1;
}

int validarViento(float viento) {
    // Velocidad del viento: 0 a 150 km/h
    if (viento < 0.0 || viento > 150.0) {
        printf("Error: Velocidad del viento fuera del rango válido [0 - 150 km/h].\n");
        return 0;
    }
    return 1;
}

int validarHumedad(float humedad) {
    if (humedad < 0.0 || humedad > 100.0) {
        printf("Error: Humedad debe estar entre 0 y 100 porciento.\n");
        return 0;
    }
    return 1;
}

int validarRangoEntero(int numero, int minimo, int maximo) {
    if (numero < minimo || numero > maximo) {
        printf("Error: Valor fuera de rango [%d - %d].\n", minimo, maximo);
        return 0;
    }
    return 1;
}

int excedeLimiteOMS(float nivel, float limite) {
    return nivel > limite ? 1 : 0;
}
