#include <stdio.h>
#include <stdlib.h>
#include "graphe_dijkstra.h"

int main() {
    char** tab_stations=tableauStations();
    char** tab_sans_doublons = tableauSansDoublons(tab_stations);
    graphe* grapheDijkstra = graphePPII(tab_sans_doublons); //Initialiser le graphe 
    voiture* Tesla = newVoiture(1);
    ajout_sommet_graphe(grapheDijkstra, n-2, 48.627982, 2.613720);
    ajout_sommet_graphe(grapheDijkstra, n-1, 49.051752, 2.111634);
    long* listeRetourDijkstra = dijkstra(grapheDijkstra, tab_sans_doublons, n-2, n-1, Tesla, 50, 20);
    for (long i=1; i <= listeRetourDijkstra[0]; i++){
        printf("%li ",listeRetourDijkstra[i]);
    }
    for (long i=1; i <= listeRetourDijkstra[0]; i++){
        printf("%f, %f\n",getGrapheLatitude(grapheDijkstra, listeRetourDijkstra[i]), getGrapheLongitude(grapheDijkstra, listeRetourDijkstra[i]));
    }
    printf("\n");
    printf("test 9805 9806 :%f    %s     %s", getPoids(grapheDijkstra,9805,9806),nomStation(9805,tab_sans_doublons),nomStation(9806,tab_sans_doublons));
    free_voiture(Tesla);
    freetab(tab_stations);
    free(tab_sans_doublons);
    supprGraphe(grapheDijkstra);
    free(listeRetourDijkstra);
}
