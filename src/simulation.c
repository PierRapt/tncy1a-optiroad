#include <stdio.h>
#include <stdlib.h>
#include "simulation.h"

void simulation(int nb_vehicules){
    int* tabIntVehicules = generVehicule(nb_vehicules);
    int* tabStationDepart = generStationDepart(nb_vehicules);
    int* tabStationArrivee = generStationArrivee(nb_vehicules, tabStationDepart);
    voiture** tabVoiture = malloc(sizeof(voiture)*nb_vehicules);
    for (int i=0; i<nb_vehicules; i++){
        tabVoiture[i]=newVoiture(tabIntVehicules[i]);
    }
    free_tab(tabIntVehicules);

    free_tab(tabStationDepart);
    free_tab(tabStationArrivee);

    for (int i=0; i<nb_vehicules; i++){
        free_voiture(tabVoiture[i]);
    }
    free(tabVoiture);
}
