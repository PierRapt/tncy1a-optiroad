#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "simulation_graphe.h"

void ajout_sommet_graphe_simulation(graphe* g, long i, float lat1, float long1){
    float lat2; float long2; float poids;
    ajoutSommetNum(g, i, lat1, long1);//on cree le sommet
    for (long j=0; j<i; j++){
        lat2=getGrapheLatitude(g, j);
        long2=getGrapheLongitude(g, j);
        poids=calcPoids(lat1, long1, lat2, long2);
        ajoutTransition(g, i, j, poids);//on cree toutes tes transitions possibles
        }
}

graphe* graphePPII_simulation(char** tab_stations){
    graphe* g=grapheInit();
    float lat1; float long1;
    int part=n/100;//on partitionne pour avoir des pourcentages d'avancement
    int c=1;
    for (long i=0; i<n-2; i++){
        char* char_lat1=latitude_simulation(i,tab_stations);//on recupere les valeurs
        char* char_long1=longitude_simulation(i, tab_stations);
        if (i==c*part){
            printf("\033[1A");
            printf("%d%% remplissage du graphe\n",c);//on print l'avancement
            c++;
        }
        lat1=atof(char_lat1);//on recupere les valeurs
        long1=atof(char_long1);
        ajout_sommet_graphe_simulation(g, i, lat1, long1);
        
    }
    printf("\n");
    return (g);
}
