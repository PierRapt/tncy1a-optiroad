//Pour la création du graphe du projet

//#define n 55804+2//le nombre maximal de sommets du graphe //définit dans graphe_function.h

#include "graphe_functions.h"

#ifndef __GRAPHE_H__
#define __GRAPHE_H__

typedef struct voiture {
    int* capacite = getCapacite(char* vehicule);
    int* consommation = getConso(char* vehicule);
} voiture;

float calcPoids(float lat1, float long1, float lat2, float long2); // calcule la distance entre deux points du graphe au mètre près 

graphe* graphePPII();//pour les paramètres ça dépend comment on exploite le json
//N'oubliez pas de faire un supprGraphe !!!!

#endif

