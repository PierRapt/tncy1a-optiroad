#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include "graphe.h"

int main(){
    float w=0.001;
    assert(calcPoids(52.0, 21.0, 52.0, 16.0)>=(342.225-w) && calcPoids(52.0, 21.0, 52.0, 16.0)<=(342.225+w));//en km
    char** tab_stations=tableauStations();
    char** tab_sans_doublons = tableauSansDoublons(tab_stations);
    graphe* g=graphePPII(tab_sans_doublons);
    printf("%f\n", calcPoids(45.421625, -0.419730, 50.236216, 2.702311));
    ajout_sommet_graphe(g, n-2, 45.421625, -0.419730);
    ajout_sommet_graphe(g, n-1, 50.236216, 2.702311);
    printf("%f\n", getPoids(g, n-2, n-1));
    freetab(tab_stations);
    free(tab_sans_doublons);
    supprGraphe(g);
    }
