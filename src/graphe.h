//Pour la création du graphe du projet

//#define n 55804+2//le nombre maximal de sommets du graphe //définit dans graphe_function.h

#include "graphe_functions.h"

#ifndef __GRAPHE_H__
#define __GRAPHE_H__

int calcPoids(double lat1, double long1, double lat2, double long2); // calcule la distance entre deux points du graphe

graphe* graphePPII();//pour les paramètres ça dépend comment on exploite le json
//N'oubliez pas de faire un supprGraphe !!!!

#endif
