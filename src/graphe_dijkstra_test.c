#include <stdio.h>
#include <stdlib.h>
#include "graphe_dijkstra.h"

int main() {
    char** tab_stations=tableauStations();
    char** tab_sans_doublons = tableauSansDoublons(tab_stations);
    graphe* grapheDijkstra = graphePPII(tab_sans_doublons); //Initialiser le graphe 
    voiture* Tesla = newVoiture(1);
    ajout_sommet_graphe(grapheDijkstra,n-2,43.528194,-0.716417);
    ajout_sommet_graphe(grapheDijkstra,n-1,48.659409,6.154717);
    long depart = n-2;
    long arrivee = n-1; //17036
    long* listeRetourDijkstra = dijkstra(grapheDijkstra, tab_sans_doublons, depart, arrivee, Tesla, 20, 100);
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
