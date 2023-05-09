#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include "graphe.h"
#include "vehiculejson.h"


int* dijkstra(float lat1, float long1, float lat2, float long2, int vehicule) {
    graphe* grapheDjikstra = graphePPII(); //Initialiser le graphe 
    printf("Créé");
    ajoutSommet(grapheDjikstra, lat1, long1);
    ajoutSommet(grapheDjikstra, lat2, long2);
    printf("Ajoutés");
    int capa = atoi(capacite(vehicule));
    int conso = atoi(consommation(vehicule));
    printf("Convertis");
    int autonomie = capa/conso; 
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
    return 0;
} 

int main() {
    dijkstra(45.421625, -0.419730, 50.236216, 2.702311, 1);
}
