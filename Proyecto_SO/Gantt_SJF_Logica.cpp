#include "pch.h"
#include "Gantt_SJF_Logica.h"
#include <algorithm> // Para std::sort
#include <iostream>

// Funcion auxiliar para ordenar por tiempo de llegada (necesario para la simulacion)
bool compararPorLlegada(const Proceso_SJF& a, const Proceso_SJF& b) {
    return a.TiempoLlegada < b.TiempoLlegada;
}

// Funcion auxiliar para ordenar por tiempo de rafaga
bool compararPorRafaga(const Proceso_SJF& a, const Proceso_SJF& b) {
    return a.TiempoRafaga < b.TiempoRafaga;
}

// Implementacion de la funcion para calcular la secuencia de ejecucion para el Gantt
std::vector<SegmentoGantt> CalcularGantt(const std::vector<Proceso_SJF>& procesos) {
    // Usamos una copia para no modificar el vector original
    std::vector<Proceso_SJF> procesos_locales = procesos;
    std::vector<SegmentoGantt> diagrama_gantt;

    // Se inicializa la logica del Gantt con el tiempo actual en 0
    int tiempo_actual = 0;

    // Cola de procesos listos para ejecucion
    std::vector<Proceso_SJF> cola_listos;

    // Ordenar los procesos inicialmente por tiempo de llegada
    std::sort(procesos_locales.begin(), procesos_locales.end(), compararPorLlegada);

    int indice_proceso_llegada = 0;

    // Simular el avance del tiempo hasta que todos los procesos hayan terminado
    while (diagrama_gantt.size() < procesos_locales.size()) {

        // Mover los procesos que han llegado a la cola de listos
        while (indice_proceso_llegada < procesos_locales.size() && procesos_locales[indice_proceso_llegada].TiempoLlegada <= tiempo_actual) {
            cola_listos.push_back(procesos_locales[indice_proceso_llegada]);
            indice_proceso_llegada++;
        }

        // Si la cola de listos no esta vacia, planificar el proximo proceso
        if (!cola_listos.empty()) {

            // Ordenar la cola de listos por tiempo de rafaga para encontrar el mas corto (SJF)
            std::sort(cola_listos.begin(), cola_listos.end(), compararPorRafaga);

            // Obtener el proceso mas corto
            Proceso_SJF proceso_actual = cola_listos.front();

            // Eliminar el proceso de la cola de listos
            cola_listos.erase(cola_listos.begin());

            // Crear un segmento para el diagrama de Gantt
            SegmentoGantt segmento;
            segmento.NombreProceso = proceso_actual.Nombre;
            segmento.TiempoInicio = tiempo_actual;
            segmento.TiempoFinalizacion = tiempo_actual + proceso_actual.TiempoRafaga;

            // Agregar el segmento al diagrama de Gantt
            diagrama_gantt.push_back(segmento);

            // Actualizar el tiempo actual al final de la ejecucion del proceso
            tiempo_actual = segmento.TiempoFinalizacion;
        }
        else {
            // Si la cola esta vacia, avanzar el tiempo hasta la llegada del proximo proceso
            if (indice_proceso_llegada < procesos_locales.size()) {
                tiempo_actual = procesos_locales[indice_proceso_llegada].TiempoLlegada;
            }
        }
    }

    return diagrama_gantt;
}
