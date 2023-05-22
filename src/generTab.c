#include <stdlib.h>
#include "generTab.h"

long* generVehicule(long i) {
    long* tab = malloc(sizeof(long)*i);
    for (long c=0; c<i; c++) {
        tab[c]=rand()%302;
    }
    return tab;
}

long* generStationDepart(long i) {
    long* tabDepart = malloc(sizeof(long)*i);
    for (long c=0; c<i; c++) {
        tabDepart[c]=rand()%55803;;
    }
    return tabDepart;
}

long* generStationArrivee(long i, long tabDepart[]) {
    long* tabArrivee = malloc(sizeof(long)*i);
    long val=0;
    for (long c=0; c<i; c++) {
        val=rand()%55803;
        while (val == tabDepart[c]) {
            val=rand()%55803;
        }
        tabArrivee[c]=val;
    }
    return tabArrivee;
}

void free_tab(long* tab){
    free(tab);
}
