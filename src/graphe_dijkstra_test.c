#include <stdio.h>
#include <stdlib.h>
#include "graphe_dijkstra.h"

int main() {
    char** tab_stations=tableauStations();
    char** tab_sans_doublons = tableauSansDoublons(tab_stations);
    graphe* grapheDijkstra = graphePPII(tab_sans_doublons); //Initialiser le graphe 
    voiture* Tesla = newVoiture(1);
    ajout_sommet_graphe(grapheDijkstra,n-2,44.848574259891485, 6.936414614965507);
    ajout_sommet_graphe(grapheDijkstra,n-1,47.750734118086044, -1.7564763170172035);
    long depart = n-2;
    long arrivee = n-1; //17036
    long* listeRetourDijkstra = dijkstra(grapheDijkstra, depart, arrivee, Tesla, 50, 5);
    for (long i=1; i <= listeRetourDijkstra[0]; i++){
        printf("%li\n ",listeRetourDijkstra[i]);
    }
    for (long i=1; i <= listeRetourDijkstra[0]; i++){
        printf("%f, %f\n",getGrapheLatitude(grapheDijkstra, listeRetourDijkstra[i]), getGrapheLongitude(grapheDijkstra, listeRetourDijkstra[i]));
    }
    printf("\n");
    free_voiture(Tesla);
    freetab(tab_stations);
    free(tab_sans_doublons);
    supprGraphe(grapheDijkstra);
    free(listeRetourDijkstra);
}
