#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include "simulation_graphe.h"

int main(){
    float w=0.001;
    assert(calcPoids(52.0, 21.0, 52.0, 16.0)>=(342.225-w) && calcPoids(52.0, 21.0, 52.0, 16.0)<=(342.225+w));//en km
    char** tab_stations=tableauStations_simulation();
    char** tab_sans_doublons = tableauSansDoublons_simulation(tab_stations,49.114189, 3.016338,48.475663, 1.725438);
    graphe* g=graphePPII_simulation(tab_sans_doublons);
    printf("%f\n", calcPoids(48.945493, 2.540592, 48.756101, 2.171151));
    ajout_sommet_graphe_simulation(g, n-2, 48.945493, 2.540592);
    ajout_sommet_graphe_simulation(g, n-1, 48.756101, 2.171151);
    printf("%f\n", getPoids(g, n-2, n-1));
    freetab_simulation(tab_stations,tab_sans_doublons);
    supprGraphe(g);
    }
