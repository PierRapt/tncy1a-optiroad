#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include <string.h>
#include "graphe.h"
#include "vehiculejson.h"

#ifndef __GRAPHE_DIJKSTRA_H__
#define __GRAPHE_DIJKSTRA_H__


typedef struct cheminDijkstra {
    //liste;
    long cheminLongueur;
} cheminDijkstra;

long* dijkstra(graphe* grapheDijkstra, char** tab_sans_doublons, long sommetDepart, long sommetArrivee, voiture* voiture, double valeur_charge_min, int nb_minutes_charge_max);

float getVraiPoids(long sommet1, long sommet2); //on calcule le vrai vrai poids

float getVraieLongitude(long sommet);

float getVraieLatitude(long sommet);

long vitesse_chargerapide(char** tab_stations, long indice, voiture* voiture);//on récupère la vitesse de recharge rapide que va avoir la voiture avec la station

long vitesse_charge(char** tab_stations, long indice, voiture* voiture);//on récupère la vitesse de recharge que va avoir la voiture avec la station

long conversion(char*);

#endif
