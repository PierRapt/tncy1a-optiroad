#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "graphe.h"

// calcule la distance entre deux points du graphe
float calcPoids(float lat1, float long1, float lat2, float long2){
    float val;
    double r=6371.009;
    double pi=3.14159265358979323846;
    lat1=lat1*pi/180; lat2=lat2*pi/180; long1=long1*pi/180; long2=long2*pi/180;
    val=2*r*asin(sqrt(pow(sin((lat1-lat2)/2),2)+cos(lat1)*cos(lat2)*pow(sin((long1-long2)/2),2)));
    return(val);
}

void ajout_sommet_graphe(graphe* g, int i, float lat1, float long1){
    float lat2; float long2; float poids;
    ajoutSommetNum(g, i, lat1, long1);//on cree le sommet
    for (long j=0; j<i; j++){
        lat2=getGrapheLatitude(g, j);
        long2=getGrapheLongitude(g, j);
        poids=calcPoids(lat1, long1, lat2, long2);
        ajoutTransition(g, i, j, poids);//on cree toutes tes transitions possibles
        }
}

graphe* graphePPII(char** tab_stations){
    printf("Start graph creation...\n\n");
    graphe* g=grapheInit();
    float lat1; float long1;
    int part=n/100;//on partitionne pour avoir des pourcentages d'avancement
    int c=1;
    for (long i=1; i<=n; i++){
        char* char_lat1=latitude(i,tab_stations);//on recupere les valeurs
        char* char_long1=longitude(i, tab_stations);
        if (i==c*part){
            printf("\033[1A");
            printf("%d%% remplissage du graphe\n",c);//on print l'avancement
            c++;
        }
        lat1=atof(char_lat1);//on recupere les valeurs
        long1=atof(char_long1);
        ajout_sommet_graphe(g, i, lat1, long1);
        
    }
    printf("Graph created\n");
    return (g);
}
