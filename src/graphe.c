#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "graphe.h"

graphe* graphePPII(char** tab_stations){
    printf("Start graph creation...\n\n");
    graphe* g=grapheInit();
    float lat1; float lat2; float long1; float long2;
    float poids;
    int part=n/100;//on partitionne pour avoir des pourcentages d'avancement
    int c=1;
    for (long i=1; i<=n; i++){
        char* char_lat1=latitude(i,tab_stations);//on recupere les valeurs
        char* char_long1=longitude(i, tab_stations);
        if (i==c*part){
            printf("\033[1A");
            printf("%d%%\n",c);//on print l'avancement
            c++;
        }
        lat1=atof(char_lat1);//on recupere les valeurs
        long1=atof(char_long1);
        ajoutSommetNum(g, i, lat1, long1);//on cree le sommet
        for (long j=0; j<i; j++){
            lat2=getGrapheLatitude(g, j);
            long2=getGrapheLongitude(g, j);
            poids=calcPoids(lat1, lat2, long1, long2);
            ajoutTransition(g, i, j, poids);//on cree toutes tes transitions possibles
            }
    }
    printf("Graph created\n");
    return (g);
}
