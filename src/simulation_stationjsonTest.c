#include <stdlib.h>
#include <stdio.h>

#include "simulation_stationjson.h"

int main() {
    char** tab = tableauStations();
    char** vraitab = tableauSansDoublons(tab,49.005078, 2.619161,48.724524, 2.114497);
    int i = 0;
    char* name = nomStation(i, vraitab);
    char* pdc = nbpdc(i, vraitab);
    char* ef = priseEF(i, vraitab);
    char* t2 = prise2(i, vraitab);
    char* ccs = priseCCS(i, vraitab);
    char* chad = priseChademo(i, vraitab);
    char* autre = priseAutre(i, vraitab);
    char* longi = longitude(i, vraitab);
    char* lati = latitude(i, vraitab);
    printf("%s\n%s\n%s\n%s\n%s\n%s\n%s\n%s\n%s\n", name, pdc, ef, t2, ccs, chad, autre, longi, lati);
    station* s = create_station(i, vraitab);
    voiture* vehicule = newVoiture(1);
    empile(s, vehicule);
    depile_file(s);
    free_voiture(vehicule);
    freeStation(s);
    freetab(tab);
    free(vraitab);
    return 0;
}

