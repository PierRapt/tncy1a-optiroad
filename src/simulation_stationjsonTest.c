#include <stdlib.h>
#include <stdio.h>

#include "simulation_stationjson.h"

int main() {
    char** tab = tableauStations_simulation();
    char** vraitab = tableauSansDoublons_simulation(tab,49.005078, 2.619161,48.724524, 2.114497);
    int i = 0;
    char* name = nomStation_simulation(i, vraitab);
    char* pdc = nbpdc_simulation(i, vraitab);
    char* ef = priseEF_simulation(i, vraitab);
    char* t2 = prise2_simulation(i, vraitab);
    char* ccs = priseCCS_simulation(i, vraitab);
    char* chad = priseChademo_simulation(i, vraitab);
    char* autre = priseAutre_simulation(i, vraitab);
    char* longi = longitude_simulation(i, vraitab);
    char* lati = latitude_simulation(i, vraitab);
    printf("%s\n%s\n%s\n%s\n%s\n%s\n%s\n%s\n%s\n", name, pdc, ef, t2, ccs, chad, autre, longi, lati);    printf("taille :%s\n", vraitab[0]);
    for (int i=0; i<atoi(vraitab[0]); i++){
        //printf("%s, %s\n", latitude_simulation(i, vraitab), longitude_simulation(i, vraitab));
    }
    station* s = create_station(i, vraitab);
    voiture_simulation* vehicule = newVoiture_simulation(1,465,546);
    empile(s, vehicule);
    depile_file(s);
    free_voiture_simulation(vehicule);
    freeStation(s);
    freetab_simulation(tab,vraitab);
    return 0;
}

