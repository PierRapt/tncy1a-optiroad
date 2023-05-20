#include <stdio.h>
#include <stdlib.h>
#include "graphe_dijkstra.h"

int main() {
    char** tab_stations=tableauStations();
    char** tab_sans_doublons = tableauSansDoublons(tab_stations);
    graphe* grapheDijkstra = graphePPII(tab_sans_doublons); //Initialiser le graphe 
    voiture* Tesla = newVoiture(1);
    long depart = 5;
    long arrivee = 2500;
    unsigned long size = sizeof(dijkstra(grapheDijkstra, tab_sans_doublons, depart, arrivee, Tesla, 20));
    int* listeRetourDijkstra = malloc(size);
    listeRetourDijkstra = dijkstra(grapheDijkstra, tab_sans_doublons, depart, arrivee, Tesla, 20);
    for (unsigned long i=0; i < size; i++){
        printf("%i ",listeRetourDijkstra[i]);
    }
    printf("\n");
    free_voiture(Tesla);
    freetab(tab_stations);
    free(tab_sans_doublons);
    supprGraphe(grapheDijkstra);
    free(listeRetourDijkstra);
}
