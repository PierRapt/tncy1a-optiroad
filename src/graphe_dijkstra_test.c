#include <stdio.h>
#include <stdlib.h>
#include "graphe_dijkstra.h"

int main() {
    char** tab_stations=tableauStations();
    char** tab_sans_doublons = tableauSansDoublons(tab_stations);
    graphe* grapheDijkstra = graphePPII(tab_sans_doublons); //Initialiser le graphe 
    voiture* Tesla = newVoiture(1);
    long depart = 5;
    long arrivee = 2501;
    long* listeRetourDijkstra = dijkstra(grapheDijkstra, tab_sans_doublons, depart, arrivee, Tesla, 99.9);
    for (long i=1; i <= listeRetourDijkstra[0]; i++){
        printf("%li ",listeRetourDijkstra[i]);
    }
    printf("\n");
    free_voiture(Tesla);
    freetab(tab_stations);
    free(tab_sans_doublons);
    supprGraphe(grapheDijkstra);
    free(listeRetourDijkstra);
}
