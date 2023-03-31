#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include "graphe_functions.h"



int* dijkstra(int lat1, int long1, int lat2, int long2, int vehicule) {
    graphe* graphe = graphePPII(); //Initialiser le graphe 
    ajoutSommet(graphe, lat1, long1);
    ajoutSommet(graphe, lat2, long2);
    //capacite = 
    //autonomie = 
    //depart =
    //arrivee =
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
        visites[sommetActuel] = 1;                // On place le sommet actuel dans les sommets visités
        int* adjacents = getTransitions(graphe, sommetActuel);                // On parcourt tous les sommets adjacents au sommet actuel
        for (i = 0; i < n-1; i++) {
            int sommetAdjacent = adjacents[i];
            if (visites[sommetAdjacent] == 1) {           // On vérifie si le sommet adjacent n'a pas déjà été visité
                continue;
            }
            // A FAIRE VERIFICATION QUE LA DISTANCE PEUT ETRE PARCOURUE 
            
            distanceRetenue = distances[sommetActuel] + distanceTransition;   // on calcule la nouvelle distance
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
        autonomie = capacite;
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
}

    
