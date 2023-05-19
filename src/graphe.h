//Pour la création du graphe du projet

//#define n 55804+2//le nombre maximal de sommets du graphe //définit dans graphe_function.h

#include "graphe_functions.h"
#include "stationjson.h"
#include "vehiculejson.h"

#ifndef __GRAPHE_H__
#define __GRAPHE_H__



float calcPoids(float lat1, float long1, float lat2, float long2); // calcule la distance entre deux points du graphe au mètre près 
void ajout_sommet_graphe(graphe* g, int i, float lat1, float long1);//pour ajouter des sommets dans le graphe
graphe* graphePPII(char** tab_stations);
//N'oubliez pas de faire un supprGraphe !!!!

#endif

