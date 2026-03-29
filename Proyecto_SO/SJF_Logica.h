#pragma once
#include <string>

// Estructura para representar un proceso con sus propiedades
struct Proceso_SJF {
	char Nombre[50]; // Usamos un arreglo de caracteres para el nombre
	int TiempoLlegada; // Campo de tiempo de llegada
	int TiempoRafaga; // Tiempo que el proceso requiere en la CPU
	int TiempoEspera; // Tiempo que el proceso pasa en la cola de listos
	int TiempoFinalizacion; // Momento en que el proceso termina
	int TiempoRestante; // Tiempo restante de ráfaga
};

// --- Prototipos de funciones ---

// Ejecuta la simulacion del algoritmo de planificacion SJF
void EjecutarSimulacion(struct Proceso_SJF* procesos, int numero_procesos);

// Funcion para calcular el tiempo de espera promedio
double ObtenerTiempoEsperaPromedio(const struct Proceso_SJF* procesos, int numero_procesos);
