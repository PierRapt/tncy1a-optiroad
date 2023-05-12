#include "graphe.h"
#include "vehiculejson.h"

#ifndef __GRAPHE_DIJKSTRA_H__
#define __GRAPHE_DIJKSTRA_H__

int* dijkstra(double lat1, double long1, double lat2, double long2, voiture* voiture, int Valeur_charge_min);

int vitesse_chargerapide(char** tab_stations, int indice, voiture* voiture);//on récupère la vitesse de recharge rapide que va avoir la voiture avec la station

int vitesse_charge(char** tab_stations, int indice, voiture* voiture);//on récupère la vitesse de recharge que va avoir la voiture avec la station

int conversion(char*);

#endif
