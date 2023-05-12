#include <stdbool.h>

#ifndef __VEHICULEJSON_H__
#define __VEHICULEJSON_H__

typedef struct voiture {
    char* nom;
    int capa;  //Wh
    int conso; //Wh/km
    char* nport;
    char* nportrap;
    int vchar;  //km/h
    int vchargerap; //km/h
} voiture;

voiture* newVoiture(int i);//cree une voiture /!\ne pas oublier de free!!

char* nomVehicule(int i);

char* consommation(int i);

char* capacite(int i);

char* nomPort(int i);

char* nomPortRapide(int i);

char* vCharge(int i);

char* vChargeRapide(int i);

int main();


#endif
