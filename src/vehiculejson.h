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

void free_voiture(voiture* voiture);

char* nomVehicule(int i);

int consommation(int i);

int capacite(int i);

char* nomPort(int i);

char* nomPortRapide(int i);

int vCharge(int i);

int vChargeRapide(int i);

int main();


#endif
