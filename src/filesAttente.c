#include <stdlib.h>
#include <stdio.h>

#include "filesAttente.h"
#include "generTab.h"
#include "graphe_dijkstra.h"

linked_list_int_t filesAttente(linked_list_int_t listStation, int nbVehicule) {
    int tabVehicule[] = generVehicule(nbVehicule);
    int tabDepart = generStationDepart(nbVehicule);
    int tabArrivee = generStationArrivee(nbVehicule);

    for (int j = 0; j<nbVehicule; j++) {
        
    }
}
