#include <stdlib.h>

long* generVehicule(int i) {
    long* tab = malloc(sizeof(long)*i);
    int val=0;
    int compteur=0;
    while (compteur<i) {
        val=rand()%302;
        tab[compteur]=val;
        compteur+=1;
    }
    return tab;
}

long* generStationDepart(int i) {
    long* tabDepart = malloc(sizeof(long)*i);
    int val=0;
    int compteur=0;
    while (compteur<i) {
        val=rand()%55803;
        tabDepart[compteur]=val;
        compteur+=1;
    }
    return tabDepart;
}

long* generStationArrivee(int i, long tabDepart[]) {
    long* tabArrivee = malloc(sizeof(long)*i);
    int val=0;
    int compteur=0;
    while (compteur<i) {
        val=rand()%55803;
        while (val == tabDepart[compteur]) {
            val=rand()%55803;
        }
        tabArrivee[compteur]=val;
        compteur+=1;
    }
    return tabArrivee;
}

void free_tab(int* tab){
    free(tab);
}
