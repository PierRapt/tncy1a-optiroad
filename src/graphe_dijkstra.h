#include "graphe.h"
#include "vehiculejson.h"

#ifndef __GRAPHE_DIJKSTRA_H__
#define __GRAPHE_DIJKSTRA_H__


typedef struct cheminDijkstra {
    //liste;
    int cheminLongueur;
} cheminDijkstra;

int* dijkstra(graphe* grapheDijkstra, char** tab_sans_doublons, long sommetDepart, long sommetArrivee, voiture* voiture, int valeur_charge_min);

float getVraiPoids(int sommet1, int sommet2); //on calcule le vrai vrai poids

float getVraieLongitude(int sommet);

float getVraieLatitude(int sommet);

int vitesse_chargerapide(char** tab_stations, int indice, voiture* voiture);//on récupère la vitesse de recharge rapide que va avoir la voiture avec la station

int vitesse_charge(char** tab_stations, int indice, voiture* voiture);//on récupère la vitesse de recharge que va avoir la voiture avec la station

int conversion(char*);

#endif
