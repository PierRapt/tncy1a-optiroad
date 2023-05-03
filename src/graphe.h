//Pour la création du graphe du projet

//#define n 55804+2//le nombre maximal de sommets du graphe //définit dans graphe_function.h

#include "graphe_functions.h"
#include "stationjson.h"
#include "vehiculejson.h"

#ifndef __GRAPHE_H__
#define __GRAPHE_H__

typedef struct voiture {
    char* nom;
    int* capa;
    int* conso;
    char* nport;
    char* nportrap;
    int* vchar;
    int* vchargerap;
} voiture;




float calcPoids(float lat1, float long1, float lat2, float long2); // calcule la distance entre deux points du graphe au mètre près 

graphe* graphePPII();
//N'oubliez pas de faire un supprGraphe !!!!

#endif

