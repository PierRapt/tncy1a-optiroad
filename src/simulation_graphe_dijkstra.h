#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include <string.h>
#include "simulation_graphe.h"
#include "simulation_stationjson.h"

#ifndef __GRAPHE_DIJKSTRA_H__
#define __GRAPHE_DIJKSTRA_H__


typedef struct cheminDijkstra_simulation {
    //liste;
    long cheminLongueur;
} cheminDijkstra_simulation;

long* dijkstra_simulation(graphe* grapheDijkstra, char** tab_sans_doublons, long sommetDepart, long sommetArrivee, voiture_simulation* voiture, double valeur_charge_min, int nb_minutes_charge_max);

float getVraiPoids_simulation(long sommet1, long sommet2); //on calcule le vrai vrai poids

float getVraieLongitude_simulation(long sommet);

float getVraieLatitude_simulation(long sommet);

long vitesse_chargerapide_simulation(char** tab_stations, long indice, voiture_simulation* voiture);//on récupère la vitesse de recharge rapide que va avoir la voiture avec la station

long vitesse_charge_simulation(char** tab_stations, long indice, voiture_simulation* voiture);//on récupère la vitesse de recharge que va avoir la voiture avec la station

long conversion_simulation(char*);

#endif
