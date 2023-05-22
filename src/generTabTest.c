#include <stdio.h>
#include <stdlib.h>
#include "generTab.h"

int main (){
    long i=10;
    long* vehicules = generVehicule(i);
    long* stationsDepart = generStationDepart(i);
    long* stationsArrivee = generStationArrivee(i, stationsDepart);
    free_tab(vehicules);
    free_tab(stationsDepart);
    free_tab(stationsArrivee);
}
