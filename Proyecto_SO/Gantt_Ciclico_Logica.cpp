#include "pch.h"
#include "Gantt_Ciclico_Logica.h"
#include <queue>      // Para la cola de procesos listos
#include <algorithm>  // Para std::min y std::sort
#include <string>     // Para manejar nombres de procesos
#include <msclr/marshal_cppstd.h> // Para la conversion de strings
#include <map>

// Funcion auxiliar para ordenar los procesos por tiempo de llegada
bool compararPorLlegada(const Proceso_Ciclico& a, const Proceso_Ciclico& b) {
    return a.TiempoLlegada < b.TiempoLlegada;
}

// Implementacion de la funcion para generar el diagrama de Gantt
std::vector<SegmentoGantt_Ciclico> GenerarDiagramaGantt(std::vector<Proceso_Ciclico> procesos, int numProcesos, int quantum) {
    // Usamos una copia de los procesos para no modificar el vector original
    std::vector<Proceso_Ciclico> procesos_locales = procesos;
    std::vector<SegmentoGantt_Ciclico> diagrama_gantt;
    std::queue<Proceso_Ciclico> cola_listos;

    // Mapa para mantener un seguimiento de los tiempos de llegada de los procesos restantes
    std::map<int, std::vector<Proceso_Ciclico>> procesos_por_llegada;
    for (const auto& p : procesos_locales) {
        procesos_por_llegada[p.TiempoLlegada].push_back(p);
    }

    int tiempo_actual = 0;

    // Bucle principal de la simulacion
    while (!cola_listos.empty() || !procesos_por_llegada.empty()) {
        // Mover los procesos que han llegado a la cola de listos
        auto it = procesos_por_llegada.find(tiempo_actual);
        if (it != procesos_por_llegada.end()) {
            for (const auto& p : it->second) {
                cola_listos.push(p);
            }
            procesos_por_llegada.erase(it);
        }

        // Si la cola de listos esta vacia, la CPU esta ociosa.
        if (cola_listos.empty()) {
            // Avanzar el tiempo a la llegada del siguiente proceso
            if (!procesos_por_llegada.empty()) {
                tiempo_actual = procesos_por_llegada.begin()->first;
                continue; // Volver al inicio del bucle para procesar la llegada
            }
            else {
                // Si no hay mas procesos por llegar, salimos del bucle.
                break;
            }
        }
        else {
            // Tomar el primer proceso de la cola
            Proceso_Ciclico proceso_actual = cola_listos.front();
            cola_listos.pop();

            // Determinar cuanto tiempo se ejecutara el proceso en este segmento
            int tiempo_ejecucion_segmento = min(quantum, proceso_actual.TiempoRestante);

            // Crear un nuevo segmento para el diagrama de Gantt
            SegmentoGantt_Ciclico nuevo_segmento;
            std::string nombre_cpp = proceso_actual.Nombre;
            strcpy_s(nuevo_segmento.NombreProceso, nombre_cpp.c_str());
            nuevo_segmento.Inicio = tiempo_actual;
            nuevo_segmento.Fin = tiempo_actual + tiempo_ejecucion_segmento;

            // Actualizar el tiempo restante del proceso
            proceso_actual.TiempoRestante -= tiempo_ejecucion_segmento;

            // Actualizar el tiempo de la simulacion
            tiempo_actual += tiempo_ejecucion_segmento;

            // Agregar el segmento al diagrama
            diagrama_gantt.push_back(nuevo_segmento);

            // Verificar si han llegado nuevos procesos mientras este se ejecutaba
            for (auto it = procesos_por_llegada.begin(); it != procesos_por_llegada.end(); ) {
                if (it->first <= tiempo_actual) {
                    for (const auto& p : it->second) {
                        cola_listos.push(p);
                    }
                    it = procesos_por_llegada.erase(it);
                }
                else {
                    ++it;
                }
            }

            // Si el proceso no ha terminado, lo volvemos a poner en la cola al final
            if (proceso_actual.TiempoRestante > 0) {
                cola_listos.push(proceso_actual);
            }
        }
    }

    return diagrama_gantt;
}
