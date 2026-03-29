#include "pch.h"
#include "SJF_Logica.h"
#include <iostream>
#include <stdlib.h> // Para malloc y free
#include <string.h> // Para strcpy_s

// --- Funciones auxiliares de ordenamiento ---

// Ordena los procesos por tiempo de llegada (Selection Sort)
void OrdenarPorLlegada(struct Proceso_SJF* procesos, int numero_procesos) {
    for (int i = 0; i < numero_procesos - 1; i++) {
        int min_idx = i;
        for (int j = i + 1; j < numero_procesos; j++) {
            if (procesos[j].TiempoLlegada < procesos[min_idx].TiempoLlegada) {
                min_idx = j;
            }
        }
        // Intercambiar los procesos
        struct Proceso_SJF temp = procesos[min_idx];
        procesos[min_idx] = procesos[i];
        procesos[i] = temp;
    }
}

// Ordena los procesos por tiempo de ráfaga (Selection Sort)
void OrdenarPorRafaga(struct Proceso_SJF* procesos, int numero_procesos) {
    for (int i = 0; i < numero_procesos - 1; i++) {
        int min_idx = i;
        for (int j = i + 1; j < numero_procesos; j++) {
            if (procesos[j].TiempoRafaga < procesos[min_idx].TiempoRafaga) {
                min_idx = j;
            }
        }
        // Intercambiar los procesos
        struct Proceso_SJF temp = procesos[min_idx];
        procesos[min_idx] = procesos[i];
        procesos[i] = temp;
    }
}

// --- Implementación de las funciones del algoritmo SJF ---

void EjecutarSimulacion(struct Proceso_SJF* procesos, int numero_procesos) {
    // Ordenar los procesos inicialmente por tiempo de llegada
    OrdenarPorLlegada(procesos, numero_procesos);

    int tiempo_actual = 0;
    int procesos_completados = 0;
    int indice_proceso_siguiente_llegada = 0;

    // Este arreglo simula la cola de listos (Ready Queue)
    struct Proceso_SJF* lista_listos = (struct Proceso_SJF*)malloc(numero_procesos * sizeof(struct Proceso_SJF));
    int num_listos = 0;

    while (procesos_completados < numero_procesos) {
        // Mover los procesos que han llegado a la lista de listos
        while (indice_proceso_siguiente_llegada < numero_procesos && procesos[indice_proceso_siguiente_llegada].TiempoLlegada <= tiempo_actual) {
            lista_listos[num_listos] = procesos[indice_proceso_siguiente_llegada];
            num_listos++;
            indice_proceso_siguiente_llegada++;
        }

        if (num_listos > 0) {
            // Ordenar los procesos listos por el tiempo de ráfaga para encontrar el más corto
            OrdenarPorRafaga(lista_listos, num_listos);

            // Tomar el proceso con la ráfaga más corta de la lista de listos
            struct Proceso_SJF proceso_actual = lista_listos[0];

            // Calcular los tiempos para el proceso actual
            proceso_actual.TiempoEspera = tiempo_actual - proceso_actual.TiempoLlegada;
            proceso_actual.TiempoFinalizacion = tiempo_actual + proceso_actual.TiempoRafaga;

            // Actualizar el tiempo actual para el siguiente proceso en la simulación
            tiempo_actual = proceso_actual.TiempoFinalizacion;

            // Actualizar los valores en el arreglo original de procesos
            for (int i = 0; i < numero_procesos; i++) {
                if (strcmp(procesos[i].Nombre, proceso_actual.Nombre) == 0) {
                    procesos[i].TiempoEspera = proceso_actual.TiempoEspera;
                    procesos[i].TiempoFinalizacion = proceso_actual.TiempoFinalizacion;
                    break;
                }
            }

            // Eliminar el proceso que acaba de ser ejecutado de la lista de listos
            for (int i = 0; i < num_listos - 1; i++) {
                lista_listos[i] = lista_listos[i + 1];
            }
            num_listos--;
            procesos_completados++;
        }
        else {
            // Si la cola esta vacia, avanzar el tiempo hasta la llegada del proximo proceso
            if (indice_proceso_siguiente_llegada < numero_procesos) {
                tiempo_actual = procesos[indice_proceso_siguiente_llegada].TiempoLlegada;
            }
            else {
                break;
            }
        }
    }

    // Liberar la memoria del arreglo temporal
    free(lista_listos);
}

double ObtenerTiempoEsperaPromedio(const struct Proceso_SJF* procesos, int numero_procesos) {
    if (numero_procesos == 0) {
        return 0.0;
    }
    double suma_tiempos_espera = 0.0;
    for (int i = 0; i < numero_procesos; i++) {
        suma_tiempos_espera += procesos[i].TiempoEspera;
    }
    return suma_tiempos_espera / numero_procesos;
}
