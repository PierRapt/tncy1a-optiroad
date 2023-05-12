#include <stdlib.h>

int generVehicule(int i) {
    int tab[i];
    int val=0;
    int compteur=0;
    while (compteur<i) {
        val=rand()%302;
        tab[i]=val;
        compteur+=1;
    }
    return *tab;
}
