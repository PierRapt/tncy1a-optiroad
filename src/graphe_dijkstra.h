#include "graphe.h"
#include "vehiculejson.h"

#ifndef __GRAPHE_DIJKSTRA_H__
#define __GRAPHE_DIJKSTRA_H__

typedef struct sommet {
    float latitude;
    float longitude;
} sommet;

typedef struct cheminDijkstra {
    //liste;
    int cheminLongueur;
} cheminDijkstra;

int* dijkstra(float lat1, float long1, float lat2, float long2, voiture* voiture, int valeur_charge_min);

float getVraiPoids(sommet sommet1, sommet sommet2); //on calcule le vrai vrai poids

float getVraieLongitude(sommet sommet);

float getVraieLatitude(sommet sommet);

int vitesse_chargerapide(char** tab_stations, int indice, voiture* voiture);//on récupère la vitesse de recharge rapide que va avoir la voiture avec la station

int vitesse_charge(char** tab_stations, int indice, voiture* voiture);//on récupère la vitesse de recharge que va avoir la voiture avec la station

int conversion(char*);

#endif
