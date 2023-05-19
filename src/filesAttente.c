#include <stdlib.h>
#include <stdio.h>

#include "filesAttente.h"
#include "generTab.h"
#include "graphe_dijkstra.h"

linked_list_int_t filesAttente(linked_list_int_t listStation, int nbVehicule) {
    int* tabVehicule[nbVehicule];
    tabVehicule[nbVehicule] = generVehicule(nbVehicule);
    int* tabDepart[nbVehicule];
    tabDepart[nbVehicule] = generStationDepart(nbVehicule);
    int* tabArrivee[nbVehicule];
    tabArrivee[nbVehicule] = generStationArrivee(nbVehicule,*tabDepart);
    linked_list_int_t* dijkstras[nbVehicule];
    for (int j = 0; j<nbVehicule; j++) {
        dijkstras[j]=dijkstra(*tabDepart[j], *tabArrivee[j], newVoiture(*tabVehicule[j]), 0);
        
    }
    
}
