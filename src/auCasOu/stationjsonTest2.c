#include <stdlib.h>
#include <stdio.h>

//#include "stationjson.h"

int main() {
    int i = 42;
    char* nom = nomStation(i);
    char* longi = longitude(i);
    char* lati = latitude(i);
    char* pdc = nbpdc(i);
    char* ef = priseEF(i);
    char* t2 = prise2(i);
    char* ccs = priseCCS(i);
    char* chad = priseChademo(i);
    char* autre = priseAutre(i);
    printf("%s\n%s\n%s\n%s\n%s\n%s\n%s\n%s\n%s", nom, longi, lati, pdc, ef, t2, ccs, chad, autre);
    free(nom);
    free(longi);
    free(lati);
    free(pdc);
    free(ef);
    free(t2);
    free(ccs);
    free(chad);
    free(autre);
    return 0;
}

