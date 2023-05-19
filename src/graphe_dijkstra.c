#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include <string.h>
#include "graphe.h"
#include "graphe_dijkstra.h"

int* dijkstra(long sommetDepart, long sommetArrivee, voiture* voiture, int valeur_charge_min) {
    char** tab_stations=tableauStations();
    char** tab_sans_doublons=tableauSansDoublons(tab_stations);
    graphe* grapheDijkstra = graphePPII(tab_sans_doublons); //Initialiser le graphe 
    //ajout_sommet_graphe(grapheDijkstra, n-1, lat1, long1);
    //ajout_sommet_graphe(grapheDijkstra, n, lat2, long2);
    //sommet d, a;
    //d.latitude = lat1;
    //d.longitude = long1;
    //a.latitude = lat2;
    //a.longitude = long2;
    int capa = atoi(voiture->capa);
    int autonomie = ((atoi(voiture->capa)/atoi(voiture->conso))*(1-(valeur_charge_min/100))); 
    long depart = sommetDepart;
    long arrivee = sommetArrivee;
    int nombreSommets = n;
    int distances[nombreSommets];  //stocke la distance entre le sommet de départ et tous les sommets
    int visites[nombreSommets];  //stocke les sommets visités
    int precedent[nombreSommets];   //stocke pour chaque sommet le sommet précédent sur le chemin le plus court. Correspond au min de l'algorithme
    int sommetActuel;
    int distanceRetenue;
    double epsilon = 1;
    
    for (int i = 0; i < nombreSommets; i++) {      // On initialise les tableaux
        distances[i] = INT_MAX;
        visites[i] = 0;
        precedent[i] = -1;
    }
    
    distances[depart] = 0;
    sommetActuel = depart;
    
    while (sommetActuel != arrivee) {
        visites[sommetActuel] = 1;                // On place le sommet actuel dans les sommets visités
        for (int i = 0; i < n; i++) {
            int sommetAdjacent = i;
            if (visites[sommetAdjacent] == 1) {           // On vérifie si le sommet adjacent n'a pas déjà été visité
                continue;
            }

            float distanceTransition = getPoids(grapheDijkstra, sommetActuel, sommetAdjacent); 

            if (distanceTransition < epsilon){
                visites[sommetAdjacent] = 1;
                continue;
            }

            if (autonomie < distanceTransition) {   // On vérifie que la distance peut être parcourue
                continue;
            }

            
            int v_charge=vitesse_charge(tab_stations, i, voiture);//on récupère la vitesse de recharge que va avoir la voiture avec la station
            if(v_charge==0 && sommetAdjacent != arrivee){//si la station n'a pas de prise compatible, on n'y va pas
                continue;
            }
            
            if(atoi(voiture->capa)/ atoi(voiture->conso)-autonomie < v_charge*1200){//si l'utilisateur peut avoir une charge complete en moins de 20min, c'est bon
                autonomie=atoi(voiture->capa)/ atoi(voiture->conso);
            }
            else{//sinon il charge 20min et s'en va
                autonomie+=v_charge*1200;
            }

            distanceRetenue = distances[sommetActuel] + distanceTransition;   // On calcule la nouvelle distance
            if (distanceRetenue < distances[sommetAdjacent]) {
                distances[sommetAdjacent] = distanceRetenue;
                precedent[sommetAdjacent] = sommetActuel;
                if (sommetAdjacent == arrivee){
                    break;
                }
            }
        }
        
        int distanceMinimale = INT_MAX;           // Trouver le sommet non visité avec la distance minimale depuis le départ
        for (int i = 0; i < nombreSommets; i++) {
            if (visites[i] == 0 && distances[i] < distanceMinimale) {
                distanceMinimale = distances[i];
                sommetActuel = i;
            }
        }
        
        if (sommetActuel == arrivee) {    // on vérifie si sommet arrivée atteint ou pas
            break;
        }
        
        distanceRetenue = distances[sommetActuel];    //on maj la distance retenue (dernière colonne du tableau)
        autonomie = capa;
    }
    
    int chemin[nombreSommets];      // Affichage chemin le plus court
    int nombreSommetsChemin = 0;     
    for (int i = arrivee; i != -1; i = precedent[i]) {
        chemin[nombreSommetsChemin] = i;
        nombreSommetsChemin++;
    }
    
    printf("Le chemin le plus court est donc : ");
    for (int i = nombreSommetsChemin-1; i >= 0; i--) {
        printf("(%i) %s ", chemin[i], nomStation(chemin[i],tab_sans_doublons));
    }
    printf("\n");


    float distanceTotale = 0;
    printf("Le trajet fait : ");
    for (int i = 0; i < nombreSommetsChemin-1; i++) {
        distanceTotale = distanceTotale + getPoids(grapheDijkstra, chemin[i], chemin[i+1]);
        printf("%f ", getPoids(grapheDijkstra, chemin[i], chemin[i+1]));
    }
    printf("%f\n",distanceTotale);
    printf("%f\n", getPoids(grapheDijkstra,depart,arrivee));
    printf("%f\n", getPoids(grapheDijkstra, 748,756));
    freetab(tab_stations);
    freetab(tab_sans_doublons);
    supprGraphe(grapheDijkstra);
    return 0;
} 

float getVraiPoids(sommet sommet1, sommet sommet2){
    return calcPoids(getVraieLatitude(sommet1),getVraieLongitude(sommet1),getVraieLatitude(sommet1),getVraieLongitude(sommet2));
}

float getVraieLongitude(sommet sommet){
    return sommet.latitude;
}

float getVraieLatitude(sommet sommet){
    return sommet.longitude;
}

//on récupère la vitesse de recharge rapide que va avoir la voiture avec la station
int vitesse_chargerapide(char** tab_stations, int indice, voiture* voiture){
    if (strcmp(voiture->nportrap, "ccs")){//quel port de charge rapide a la voiture
        if(priseCCS(indice, tab_stations)){//est ce que la station a ce type de prise
            int v_charge_rap = atoi(voiture->vchargerap);
            return(v_charge_rap);
        }
        else{//sinon regarde le type de charge normal
            return vitesse_charge(tab_stations, indice, voiture);
        }
    }
    if (strcmp(voiture->nportrap, "type 2")){
        if(prise2(indice, tab_stations)){
            int v_charge_rap = atoi(voiture->vchargerap);
            return(v_charge_rap);
        }
        else{
            return(vitesse_charge(tab_stations, indice, voiture));
        }
    }
    if (strcmp(voiture->nportrap, "ef")){
        if(priseEF(indice, tab_stations)){
            int v_charge_rap = atoi(voiture->vchargerap);
            return(v_charge_rap);
        }
        else{
            return(vitesse_charge(tab_stations, indice, voiture));
        }
    }
    if (strcmp(voiture->nportrap, "chademo")){
        if(priseChademo(indice, tab_stations)){
            int v_charge_rap = atoi(voiture->vchargerap);
            return(v_charge_rap);
        }
        else{
            return(vitesse_charge(tab_stations, indice, voiture));
        }
    }
    else{
        if(priseAutre(indice, tab_stations)){
            int v_charge_rap = atoi(voiture->vchargerap);
            return(v_charge_rap);
        }
        else{
            return(vitesse_charge(tab_stations, indice, voiture));
        }
    }
}

//on récupère la vitesse de recharge que va avoir la voiture avec la station
int vitesse_charge(char** tab_stations, int indice, voiture* voiture){
    if (strcmp(voiture->nport, "ccs")){//quel port de charge rapide a la voiture
        if(priseCCS(indice, tab_stations)){//est ce que la station a ce type de prise
            int v_charge = atoi(voiture->vchar);
            return(v_charge);
        }
        else{
            return(0);//si la station n'a pas non plus le type de charge normal de la voiture, on ne peut pas aller à cette station
        }
    }
    if (strcmp(voiture->nport, "type 2")){
        if(prise2(indice, tab_stations)){
            int v_charge = atoi(voiture->vchar);
            return(v_charge);
        }
        else{
            return(0);
        }
    }
    if (strcmp(voiture->nport, "ef")){
        if(priseEF(indice, tab_stations)){
            int v_charge = atoi(voiture->vchar);
            return(v_charge);
        }
        else{
            return(0);
        }
    }
    if (strcmp(voiture->nport, "chademo")){
        if(priseChademo(indice, tab_stations)){
            int v_charge = atoi(voiture->vchar);
            return(v_charge);
        }
        else{
            return(0);
        }
    }
    if (strcmp(voiture->nport, "autre")){
        if(priseAutre(indice, tab_stations)){
            int v_charge = atoi(voiture->vchar);
            return(v_charge);
        }
        else{
            return(0);
        }
    }
    return 0;
}

int conversion(char* str){
    int num = atoi(str);
    return num;
}
