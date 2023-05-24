#include <stdio.h>
#include <stdlib.h>
#include "graphe_dijkstra.h"

int main() {
    char** tab_stations=tableauStations();
    char** tab_sans_doublons = tableauSansDoublons(tab_stations);
    graphe* grapheDijkstra = graphePPII(tab_sans_doublons); //Initialiser le graphe 
    voiture* Tesla = newVoiture(1);
    long depart = 5;
    long arrivee = 11400;
    long* listeRetourDijkstra = dijkstra(grapheDijkstra, tab_sans_doublons, depart, arrivee, Tesla, 20, 100);
    for (long i=1; i <= listeRetourDijkstra[0]; i++){
        printf("%li\n ",listeRetourDijkstra[i]);
    }
    for (long i=1; i <= listeRetourDijkstra[0]; i++){
        printf("%f, %f\n",getGrapheLatitude(grapheDijkstra, listeRetourDijkstra[i]), getGrapheLongitude(grapheDijkstra, listeRetourDijkstra[i]));
    }
    printf("\n");
    printf("%f\n",calcPoids(0.05568,43.38329,0.05567999929189682,43.3832893371582));
    //printf("test erreur :%f    %s     %s", getPoids(grapheDijkstra,9805,9806),nomStation(9805,tab_sans_doublons),nomStation(9806,tab_sans_doublons));
    free_voiture(Tesla);
    freetab(tab_stations);
    free(tab_sans_doublons);
    supprGraphe(grapheDijkstra);
    free(listeRetourDijkstra);
}
