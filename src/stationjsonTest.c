#include <stdlib.h>
#include <stdio.h>

#include "stationjson.h"

int main() {
    char** tab = tableauStations();
    char** vraitab = tableauSansDoublons(tab);
    int i = 6001;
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
    freetab(tab);
    freetab(vraitab);
    return 0;
}

