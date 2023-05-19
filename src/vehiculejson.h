#include <stdbool.h>

#ifndef __VEHICULEJSON_H__
#define __VEHICULEJSON_H__

typedef struct voiture {
    char* nom;
    char* capa;  //Wh
    char* conso; //Wh/km
    char* nport;
    char* nportrap;
    char* vchar;  //km/h
    char* vchargerap; //km/h
} voiture;

voiture* newVoiture(int i);//cree une voiture /!\ne pas oublier de free!!

void free_voiture(voiture* voiture);

char* nomVehicule(int i);

char* consommation(int i);

char* capacite(int i);

char* nomPort(int i);

char* nomPortRapide(int i);

char* vCharge(int i);

char* vChargeRapide(int i);

int main();


#endif
