#include <stdlib.h>

int generVehicule(int i) {
    int tab[i];
    int val=0;
    int compteur=0;
    while (compteur<i) {
        val=rand()%302;
        tab[compteur]=val;
        compteur+=1;
    }
    return *tab;
}

int generStationDepart(int i) {
    int tabDepart[i];
    int val=0;
    int compteur=0;
    while (compteur<i) {
        val=rand()%55803;
        tabDepart[compteur]=val;
        compteur+=1;
    }
    return *tabDepart;
}

int generStationArrivee(int i, int tabDepart[]) {
    int tabArrivee[i];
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
    return *tabArrivee;
}
