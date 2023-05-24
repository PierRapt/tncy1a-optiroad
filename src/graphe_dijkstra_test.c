#include <stdio.h>
#include <stdlib.h>
#include "graphe_dijkstra.h"

int main() {
    char** tab_stations=tableauStations();
    char** tab_sans_doublons = tableauSansDoublons(tab_stations);
    graphe* grapheDijkstra = graphePPII(tab_sans_doublons); //Initialiser le graphe 
    voiture* Tesla = newVoiture(1);
    ajout_sommet_graphe(grapheDijkstra,n-2,49.12984587303005, 1.9536633897337516);
    ajout_sommet_graphe(grapheDijkstra,n-1,43.72385270456687, 7.285179682467366);
    long depart = n-2;
    long arrivee = n-1; //17036
    long* listeRetourDijkstra = dijkstra(grapheDijkstra, depart, arrivee, Tesla, 20);
    for (long i=1; i <= listeRetourDijkstra[0]; i++){
        printf("%li\n ",listeRetourDijkstra[i]);
    }
    for (long i=1; i <= listeRetourDijkstra[0]; i++){
        printf("%f, %f\n",getGrapheLatitude(grapheDijkstra, listeRetourDijkstra[i]), getGrapheLongitude(grapheDijkstra, listeRetourDijkstra[i]));
    }
    printf("\n");
    //printf("test erreur :%f    %s     %s\n", getPoids(grapheDijkstra,depart,arrivee),nomStation(depart,tab_sans_doublons),nomStation(arrivee,tab_sans_doublons));
    free_voiture(Tesla);
    freetab(tab_stations);
    free(tab_sans_doublons);
    supprGraphe(grapheDijkstra);
    free(listeRetourDijkstra);
}
