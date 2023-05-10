#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include <string.h>
#include "graphe.h"
#include "vehiculejson.h"

int vitesse_charge(char** tab_stations, int indice, voiture* voiture);

int vitesse_chargerapide(char** tab_stations, int indice, voiture* voiture);

int conversion(char*);

int* dijkstra(double lat1, double long1, double lat2, double long2, int ind_voiture, voiture* voiture, int Valeur_charge_min) {
    char** tab_stations=tableauStations(); //initialiser le graphe
    graphe* grapheDjikstra = graphePPII(tab_stations); //Initialiser le graphe 
    ajoutSommet(grapheDjikstra, lat1, long1);
    ajoutSommet(grapheDjikstra, lat2, long2);
    printf("Ajoutés");
    int capa = atoi(capacite(ind_voiture));
    int conso = atoi(consommation(ind_voiture));
    printf("Convertis");
    voiture -> capa = &capa;
    voiture -> conso = &conso;
    int autonomie = (*(voiture->capa)/ *(voiture->conso))*(1-(Valeur_charge_min/100)); 
    int depart = n-1;
    int arrivee = n;
    int nombreSommets = n;
    int distances[nombreSommets];  //stocke la distance entre le sommet de départ et tous les sommets
    int visites[nombreSommets];  //stocke les sommets visités
    int precedent[nombreSommets];   //stocke pour chaque sommet le sommet précédent sur le chemin le plus court. Correspond au min de l'algorithme
    int i;
    int j; 
    int sommetActuel;
    int distanceRetenue;
    int distanceTransition;
    
    for (i = 0; i < nombreSommets; i++) {      // On initialise les tableaux
        distances[i] = INT_MAX;
        visites[i] = 0;
        precedent[i] = -1;
    }
    
    distances[depart] = 0;
    sommetActuel = depart;
    
    while (sommetActuel != arrivee) {
        printf("\n test");
        visites[sommetActuel] = 1;                // On place le sommet actuel dans les sommets visités
        float* adjacents = getTransitions(grapheDjikstra, sommetActuel);                // On parcourt tous les sommets adjacents au sommet actuel
        for (i = 0; i < n; i++) {
            int sommetAdjacent = adjacents[i];
            if (visites[sommetAdjacent] == 1) {           // On vérifie si le sommet adjacent n'a pas déjà été visité
                continue;
            }

            int distanceTransition = getPoids(grapheDjikstra, sommetActuel, sommetAdjacent);      // On vérifie que la distance peut être parcourue
            if (autonomie < distanceTransition) {
                continue;
            }
            
            int v_charge=vitesse_charge(tab_stations, i, voiture);//on récupère la vitesse de recharge que va avoir la voiture avec la station
            if(v_charge==0){//si la station n'a pas de prise compatible, on n'y va pas
                continue;
            }
            if(*(voiture->capa)/ *(voiture->conso)-autonomie < v_charge*1200){//si l'utilisateur peut avoir une charge complete en moins de 20min, c'est bon
                autonomie=*(voiture->capa)/ *(voiture->conso);
            }
            else{//sinon il charge 20min et s'en va
                autonomie+=v_charge*1200;
            }

            distanceRetenue = distances[sommetActuel] + distanceTransition;   // On calcule la nouvelle distance
            if (distanceRetenue < distances[sommetAdjacent]) {
                distances[sommetAdjacent] = distanceRetenue;
                precedent[sommetAdjacent] = sommetActuel;
            }
        }
        
        int distanceMinimale = INT_MAX;           // Trouver le sommet non visité avec la distance minimale depuis le départ
        for (i = 0; i < nombreSommets; i++) {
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
    for (i = arrivee; i != -1; i = precedent[i]) {
        chemin[nombreSommetsChemin] = i;
        nombreSommetsChemin++;
    }
    
    printf("Le chemin le plus court est donc : ");
    for (i = nombreSommetsChemin-1; i >= 0; i--) {
        printf("%d ", chemin[i]);
    }
    printf("\n");

    int distanceTotale = 0;
    printf("Le trajet fait : ");
    for (i = nombreSommetsChemin; i >= 1; i--) {
        distanceTotale += distanceTotale + getPoids(grapheDjikstra, chemin[i], chemin[i-1]);
    }
    freetab(tab_stations);
    return 0;
} 

//on récupère la vitesse de recharge rapide que va avoir la voiture avec la station
int vitesse_chargerapide(char** tab_stations, int indice, voiture* voiture){
    if (strcasecmp(voiture->nportrap, "ccs")){//quel port de charge rapide a la voiture
        if(priseCCS(indice, tab_stations)){//est ce que la station a ce type de prise
            int v_charge_rap = *voiture->vchargerap;
            return(v_charge_rap);
        }
        else{//sinon regarde le type de charge normal
            int vit_charge = vitesse_charge(tab_stations, indice, voiture);
        }
    }
    if (strcasecmp(voiture->nportrap, "type 2")){
        if(prise2(indice, tab_stations)){
            int v_charge_rap = *voiture->vchargerap;
            return(v_charge_rap);
        }
        else{
            return(vitesse_charge(tab_stations, indice, voiture));
        }
    }
    if (strcasecmp(voiture->nportrap, "ef")){
        if(priseEF(indice, tab_stations)){
            int v_charge_rap = *voiture->vchargerap;
            return(v_charge_rap);
        }
        else{
            return(vitesse_charge(tab_stations, indice, voiture));
        }
    }
    if (strcasecmp(voiture->nportrap, "chademo")){
        if(priseChademo(indice, tab_stations)){
            int v_charge_rap = *voiture->vchargerap;
            return(v_charge_rap);
        }
        else{
            return(vitesse_charge(tab_stations, indice, voiture));
        }
    }
    else{
        if(priseAutre(indice, tab_stations)){
            int v_charge_rap = *voiture->vchargerap;
            return(v_charge_rap);
        }
        else{
            return(vitesse_charge(tab_stations, indice, voiture));
        }
    }
}

//on récupère la vitesse de recharge que va avoir la voiture avec la station
int vitesse_charge(char** tab_stations, int indice, voiture* voiture){
    if (strcasecmp(voiture->nport, "ccs")){//quel port de charge rapide a la voiture
        if(priseCCS(indice, tab_stations)){//est ce que la station a ce type de prise
            int v_charge = *voiture->vchar;
            return(v_charge);
        }
        else{
            return(0);//si la station n'a pas non plus le type de charge normal de la voiture, on ne peut pas aller à cette station
        }
    }
    if (strcasecmp(voiture->nport, "type 2")){
        if(prise2(indice, tab_stations)){
            int v_charge = *voiture->vchar;
            return(v_charge);
        }
        else{
            return(0);
        }
    }
    if (strcasecmp(voiture->nport, "ef")){
        if(priseEF(indice, tab_stations)){
            int v_charge = *voiture->vchar;
            return(v_charge);
        }
        else{
            return(0);
        }
    }
    if (strcasecmp(voiture->nport, "chademo")){
        if(priseChademo(indice, tab_stations)){
            int v_charge = *voiture->vchar;
            return(v_charge);
        }
        else{
            return(0);
        }
    }
    if (strcasecmp(voiture->nport, "autre")){
        if(priseAutre(indice, tab_stations)){
            int v_charge = *voiture->vchar;
            return(v_charge);
        }
        else{
            return(0);
        }
    }
}

int conversion(char* str){
    int num = atoi(str);
    return num;
}

int main() {
    voiture* Tesla;
    dijkstra(45.421625, -0.419730, 50.236216, 2.702311, 1, Tesla, 20);
}