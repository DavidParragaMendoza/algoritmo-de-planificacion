#pragma once

#include "Ciclico_Logica.h"
#include <vector>

// Estructura para representar un segmento en el diagrama de Gantt
struct SegmentoGantt_Ciclico {
    char NombreProceso[256];
    int Inicio;
    int Fin;
};

// Función para generar el diagrama de Gantt
std::vector<SegmentoGantt_Ciclico> GenerarDiagramaGantt(std::vector<Proceso_Ciclico> procesos, int numProcesos, int quantum);
