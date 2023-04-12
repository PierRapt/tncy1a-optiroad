#include <stdio.h>
#include <stdlib.h>

#include "station.h"

int main(void) {
    int i;
    int j;
    int k;
    i = 7;
    j = 0;
    k = -2;
    printf("%s \n%s \n%s \n%s \n%s \n%s \n%s \n%s \n%s \n", nomStation(i), longitude(i), latitude(i), nbPortsdeCharge(i), possedeUnePriseEF(i), possedeUnePrise2(i), possedeUnePriseComboCCS(i), possedeUnePriseChademo(i), possedeUnePriseAutre(i));
    //printf("%s", longitude(i));
    //printf("%s", latitude(i));
    //printf(nomStation(j));
    //printf(nomStation(k));
}
