#include "graphe.h"
#include "vehiculejson.h"

#ifndef __GRAPHE_DIJKSTRA_H__
#define __GRAPHE_DIJKSTRA_H__

typedef struct sommet {
    float* latitude;
    float* longitude;
} sommet;

int* dijkstra(double lat1, double long1, double lat2, double long2, voiture* voiture, int Valeur_charge_min);

float getVraiPoids(graphe* g, long sommet1, long sommet2); //on calcule le vrai vrai poids

float getVraieLongitude(graphe* g, long sommet);

float getVraieLatitude(graphe* g, long sommet);

int vitesse_chargerapide(char** tab_stations, int indice, voiture* voiture);//on récupère la vitesse de recharge rapide que va avoir la voiture avec la station

int vitesse_charge(char** tab_stations, int indice, voiture* voiture);//on récupère la vitesse de recharge que va avoir la voiture avec la station

int conversion(char*);

#endif
