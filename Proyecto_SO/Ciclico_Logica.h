#pragma once
#include <string>

// Estructura para representar un proceso
struct Proceso_Ciclico {
	char Nombre[50]; // Usamos un arreglo de caracteres para el nombre
	int TiempoRafaga;
	int TiempoLlegada;
	int TiempoCompletado;
	int TiempoRetorno;
	int TiempoEspera;
	int TiempoRestante;
};

// Estructura para un nodo en nuestra cola enlazada
struct NodoProceso {
	Proceso_Ciclico Proceso;
	struct NodoProceso* Siguiente;
};

// --- Prototipos de funciones ---
// Se ha eliminado la clase y se han reemplazado por funciones globales
// que operan sobre las estructuras de datos.

// Ejecuta la simulacion del algoritmo de planificacion ciclico
void EjecutarSimulacion(struct Proceso_Ciclico* procesos_entrada, int numero_procesos, int quantum);

// Crea un arreglo de procesos para la ejecucion, ordenado por tiempo de llegada
struct Proceso_Ciclico* CrearArregloProcesos(const struct Proceso_Ciclico* procesos_entrada, int numero_procesos);

// Funcion para calcular el tiempo de espera promedio
double ObtenerTiempoEsperaPromedio(const struct Proceso_Ciclico* procesos, int numero_procesos);

// Funciones para manejar la cola de procesos (implementacion manual)
void Encolar(struct NodoProceso** frente, struct NodoProceso** final, struct Proceso_Ciclico proceso);
struct Proceso_Ciclico Desencolar(struct NodoProceso** frente, struct NodoProceso** final);
int ColaVacia(struct NodoProceso* frente);
void DestruirCola(struct NodoProceso** frente, struct NodoProceso** final);
