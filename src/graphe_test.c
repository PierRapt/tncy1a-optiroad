#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include "graphe.h"

int main(){
    float w=0.001;
    assert(calcPoids(52.0, 21.0, 52.0, 16.0)>=(342.225-w) && calcPoids(52.0, 21.0, 52.0, 16.0)<=(342.225+w));//en km
    char** tab_stations=tableauStations();
    graphe* g=graphePPII(tab_stations);
    printf("%f\n", calcPoids(45.421625, -0.419730, 50.236216, 2.702311));
    ajout_sommet_graphe(g, n-1, 45.421625, -0.419730);
    ajout_sommet_graphe(g, n, 50.236216, 2.702311);
    printf("%f\n", getPoids(g, n-1, n));
    freetab(tab_stations);
    supprGraphe(g);
    }
