#include "pch.h"
#include "Ciclico_Logica.h"
#include <iostream>
#include <vector>
#include <algorithm>
#include <stdlib.h> // Para malloc y free
#include <string.h> // Para strcpy_s

// --- Implementacion de las funciones para la cola manual ---
void Encolar(struct NodoProceso** frente, struct NodoProceso** final, struct Proceso_Ciclico proceso) {
    // 1. Crear un nuevo nodo en memoria dinámica
    struct NodoProceso* nuevoNodo = (struct NodoProceso*)malloc(sizeof(struct NodoProceso));
    if (nuevoNodo == NULL) {
        // Manejo de error si no se puede asignar memoria
        return;
    }

    // 2. Copiar los datos del proceso al nuevo nodo
    nuevoNodo->Proceso = proceso;
    nuevoNodo->Siguiente = NULL;

    // 3. Conectar el nuevo nodo a la cola
    if (*final == NULL) {
        // Si la cola esta vacia, el nuevo nodo es el primero y el ultimo
        *frente = *final = nuevoNodo;
    }
    else {
        // Si la cola ya tiene elementos, enlazar el ultimo nodo al nuevo
        (*final)->Siguiente = nuevoNodo;
        *final = nuevoNodo;
    }
}

struct Proceso_Ciclico Desencolar(struct NodoProceso** frente, struct NodoProceso** final) {
    // Verificar si la cola esta vacia
    if (*frente == NULL) {
        struct Proceso_Ciclico proceso_vacio = { "Error", -1, -1, -1, -1, -1, -1 };
        return proceso_vacio;
    }

    // 1. Guardar el nodo del frente en una variable temporal
    struct NodoProceso* temp = *frente;
    struct Proceso_Ciclico proceso_desencolado = temp->Proceso;

    // 2. Mover el frente al siguiente nodo
    *frente = (*frente)->Siguiente;

    // 3. Liberar la memoria del nodo que se va a eliminar
    free(temp);

    // 4. Si la cola queda vacia despues de desencolar, el final tambien debe ser NULL
    if (*frente == NULL) {
        *final = NULL;
    }

    return proceso_desencolado;
}

int ColaVacia(struct NodoProceso* frente) {
    return (frente == NULL);
}

void DestruirCola(struct NodoProceso** frente, struct NodoProceso** final) {
    struct NodoProceso* temp;
    while (*frente != NULL) {
        temp = *frente;
        *frente = (*frente)->Siguiente;
        free(temp);
    }
    *final = NULL; // Asegurar que el final tambien sea NULL
}


// --- Implementacion de las funciones del algoritmo ciclico ---

// Funcion auxiliar para ordenar los procesos por tiempo de llegada
bool compararProcesos(const struct Proceso_Ciclico& a, const struct Proceso_Ciclico& b) {
    return a.TiempoLlegada < b.TiempoLlegada;
}

// Ejecuta la simulacion del algoritmo de planificacion ciclico
void EjecutarSimulacion(struct Proceso_Ciclico* procesos_entrada, int numero_procesos, int quantum) {
    // Ordenar los procesos según su tiempo de llegada
    std::sort(procesos_entrada, procesos_entrada + numero_procesos, compararProcesos);

    // Punteros para la cola de listos (frente y final)
    struct NodoProceso* frente = NULL;
    struct NodoProceso* final = NULL;

    int tiempo_actual = 0;
    int procesos_completados = 0;
    int indice_proceso_siguiente_llegada = 0;

    while (procesos_completados < numero_procesos) {
        // Añadir procesos que han llegado a la cola de listos
        while (indice_proceso_siguiente_llegada < numero_procesos &&
            procesos_entrada[indice_proceso_siguiente_llegada].TiempoLlegada <= tiempo_actual) {
            Encolar(&frente, &final, procesos_entrada[indice_proceso_siguiente_llegada]);
            indice_proceso_siguiente_llegada++;
        }

        if (!ColaVacia(frente)) {
            // Desencolar el proceso actual para ejecutarlo
            struct Proceso_Ciclico p = Desencolar(&frente, &final);

            // Determinar el tiempo de ejecucion para este quantum
            int tiempo_ejecutar = min(p.TiempoRestante, quantum);

            // Ejecutar el proceso
            p.TiempoRestante -= tiempo_ejecutar;
            tiempo_actual += tiempo_ejecutar;

            // Actualizar el tiempo de finalizacion para el proceso original en el arreglo
            for (int i = 0; i < numero_procesos; i++) {
                if (strcmp(procesos_entrada[i].Nombre, p.Nombre) == 0) {
                    // Si el proceso ya termino, no lo actualizamos
                    if (p.TiempoRestante == 0) {
                        procesos_entrada[i].TiempoCompletado = tiempo_actual;
                        procesos_entrada[i].TiempoRetorno = procesos_entrada[i].TiempoCompletado - procesos_entrada[i].TiempoLlegada;
                        procesos_entrada[i].TiempoEspera = procesos_entrada[i].TiempoRetorno - procesos_entrada[i].TiempoRafaga;
                        break;
                    }
                    else {
                        // Si no ha terminado, no se actualiza nada
                        break;
                    }
                }
            }

            // Verificar si el proceso ha terminado
            if (p.TiempoRestante == 0) {
                procesos_completados++;
            }
            else {
                // Si no ha terminado, devolverlo a la cola
                Encolar(&frente, &final, p);
            }
        }
        else {
            // Si la cola esta vacia, avanzar el tiempo hasta la llegada del proximo proceso
            if (indice_proceso_siguiente_llegada < numero_procesos) {
                tiempo_actual = procesos_entrada[indice_proceso_siguiente_llegada].TiempoLlegada;
            }
            else {
                // Si no hay mas procesos, salimos del bucle
                break;
            }
        }
    }

    // Liberar la memoria de la cola (por si acaso)
    DestruirCola(&frente, &final);
}

// Funcion para calcular el tiempo de espera promedio
double ObtenerTiempoEsperaPromedio(const struct Proceso_Ciclico* procesos, int numero_procesos) {
    if (numero_procesos == 0) return 0.0;
    double suma_tiempos_espera = 0.0;
    for (int i = 0; i < numero_procesos; ++i) {
        suma_tiempos_espera += procesos[i].TiempoEspera;
    }
    return suma_tiempos_espera / numero_procesos;
}

// Crea un arreglo de procesos para la ejecucion
// Nota: Esta funcion ya no es necesaria con la nueva logica
// pero se mantiene para cumplir con el contrato del .h
struct Proceso_Ciclico* CrearArregloProcesos(const struct Proceso_Ciclico* procesos_entrada, int numero_procesos) {
    return nullptr;
}
