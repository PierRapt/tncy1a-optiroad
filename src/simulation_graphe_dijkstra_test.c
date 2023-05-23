#include <stdio.h>
#include <stdlib.h>
#include "simulation_graphe_dijkstra.h"

int main() {
    char** tab_stations=tableauStations_simulation();
    char** tab_sans_doublons = tableauSansDoublons_simulation(tab_stations,49.005078, 2.619161,48.724524, 2.114497);
    graphe* grapheDijkstra = graphePPII_simulation(tab_sans_doublons); //Initialiser le graphe 
    voiture_simulation* Tesla = newVoiture_simulation(1,450,120);
    long depart = 5;
    long arrivee = 15000;
    long* listeRetourDijkstra = dijkstra_simulation(grapheDijkstra, tab_sans_doublons, depart, arrivee, Tesla, 50, 20);
    for (long i=1; i <= listeRetourDijkstra[0]; i++){
        printf("%li ",listeRetourDijkstra[i]);
    }
    for (long i=1; i <= listeRetourDijkstra[0]; i++){
        printf("%f, %f\n",getGrapheLatitude(grapheDijkstra, listeRetourDijkstra[i]), getGrapheLongitude(grapheDijkstra, listeRetourDijkstra[i]));
    }
    printf("\n");
    printf("test 9805 9806 :%f    %s     %s", getPoids(grapheDijkstra,9805,9806),nomStation_simulation(9805,tab_sans_doublons),nomStation_simulation(9806,tab_sans_doublons));
    free_voiture_simulation(Tesla);
    freetab_simulation(tab_stations, tab_sans_doublons);
    supprGraphe(grapheDijkstra);
    free(listeRetourDijkstra);
}
