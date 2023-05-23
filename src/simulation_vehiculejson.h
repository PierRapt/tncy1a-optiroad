#include <stdbool.h>
#include "linked_list_long.h"

#ifndef __SIMULATION_VEHICULEJSON_H__
#define __SIMULATION_VEHICULEJSON_H__

typedef struct voiture_simulation {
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
    int file_d_attente; //0 ou 1 si la voiture_simulation est dans une file d'attente
} voiture_simulation;

voiture_simulation* newVoiture_simulation(int i, int conso, int capa);//cree une voiture_simulation /!\ne pas oublier de free!!

void free_voiture_simulation(voiture_simulation* voiture_simulation);

char* nomVehicule_simulation(int i);

char* consommation_simulation(int i);

char* capacite_simulation(int i);

char* nomPort_simulation(int i);

char* nomPortRapide_simulation(int i);

char* vCharge_simulation(int i);

char* vChargeRapide_simulation(int i);

void ajoutTrajet(voiture_simulation* vehicule, long* dijkstra);

void avance(voiture_simulation* vehicule);

#endif
