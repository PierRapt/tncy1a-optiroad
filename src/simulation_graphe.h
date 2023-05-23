//Pour la création du graphe du projet

//#define n 55804+2//le nombre maximal de sommets du graphe //définit dans graphe_function.h

#include "graphe_functions.h"
#include "simulation_stationjson.h"
#include "simulation_vehiculejson.h"

#ifndef __GRAPHE_H__
#define __GRAPHE_H__

void ajout_sommet_graphe_simulation(graphe* g, long i, float lat1, float long1);//pour ajouter des sommets dans le graphe
graphe* graphePPII_simulation(char** tab_stations);
//N'oubliez pas de faire un supprGraphe !!!!

#endif

