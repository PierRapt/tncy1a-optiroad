#include <stdbool.h>
#include "linked_list_long.h"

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
    linked_list_long_t* dijkstra; //liste des stations a parcourir
    int temps_restant; //temps restant avant la prochaine station
    int temps_recharge; //temps restant avant la fin de la recharge
    int file_d_attente; //0 ou 1 si la voiture est dans une file d'attente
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

void ajoutTrajet(voiture* vehicule, long* dijkstra);

void avance(voiture* vehicule);

#endif
