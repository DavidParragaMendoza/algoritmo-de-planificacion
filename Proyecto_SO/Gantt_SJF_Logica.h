#pragma once
#include <string>
#include <vector>
#include "SJF_Logica.h"

// Estructura para representar un segmento en el diagrama de Gantt
struct SegmentoGantt {
    std::string NombreProceso; // Nombre del proceso a dibujar en el diagrama
    int TiempoInicio; // El momento en que el proceso comienza a ejecutarse
    int TiempoFinalizacion; // El momento en que el proceso termina su ejecución
};

// --- Prototipos de funciones ---

// Calcula la secuencia de ejecucion de los procesos para el diagrama de Gantt
std::vector<SegmentoGantt> CalcularGantt(const std::vector<Proceso_SJF>& procesos);
