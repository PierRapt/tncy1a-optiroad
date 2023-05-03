#include <stdlib.h>
#include <stdio.h>

#include "stationjson.h"

int main() {
    char*** tab = tableauStations();
    int i = 2;
    char* name = nomStation(i, tab);
    char* pdc = nbpdc(i, tab);
    char* ef = priseEF(i, tab);
    char* t2 = prise2(i, tab);
    char* ccs = priseCCS(i, tab);
    char* chad = priseChademo(i, tab);
    char* autre = priseAutre(i, tab);
    char* longi = longitude(i, tab);
    char* lati = latitude(i, tab);
    printf("%s\n%s\n%s\n%s\n%s\n%s\n%s\n%s\n%s", name, pdc, ef, t2, ccs, chad, autre, longi, lati);
    freetab(tab);
    return 0;
}

