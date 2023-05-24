#include <stdio.h>
#include <stdlib.h>
#include "filesAttente.h"

int main(){
    long i=10;
    char** tab_stations=tableauStations();
    char** tab_sans_doublons = tableauSansDoublons(tab_stations);
    graphe* g=graphePPII(tab_stations);
    long* vehicules = generVehicule(i);
    long* stationsDepart = generStationDepart(i);
    long* stationsArrivee = generStationArrivee(i, stationsDepart);
    linked_list_int_t files = filesAttente(g, tab_sans_doublons, stationsDepart, i);
    free_tab(vehicules);
    free_tab(stationsDepart);
    free_tab(stationsArrivee);
}
