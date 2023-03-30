//Pour la création du graphe du projet

#define n 50//le nombre maximal de sommets du graphe 

#include "graphe_functions.h"

#ifndef __GRAPHE_H__
#define __GRAPHE_H__

int calcPoids(int lat1, int long1, int lat2, int long2); // calcule la distance entre deux points du graphe

graphe* graphePPII();//pour les paramètres ça dépend comment on exploite le json
//N'oubliez pas de faire un supprGraphe !!!!

#endif
