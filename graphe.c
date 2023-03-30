#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "graphe.h"
#include "stationsgeojson.h"

// calcule la distance entre deux points du graphe
int calcPoids(int lat1, int long1, int lat2, int long2){
    return(acos(sin(lat1)*sin(lat2)+cos(lat1)*cos(lat2)*cos(long2-long1)));
}

//pour les paramètres ça dépend comment on exploite le json
graphe* graphePPII(){
    graphe* g;
    int lat1; int lat2; int long1; int long2;
    for (int i=0; i<n; i++){
        lat1=consolidated_longitude(i);
        long1=consolidated_latitude(i);
        ajoutSommet(g, lat1, long1);
        for (int j=0; j<i; j++){
            lat2=getLatitude(g, j);
            long2=getLongitude(g, j);
            ajoutTransition(g, i, j, calcPoids(lat1, lat2, long1, long2));
        }
    }
    return (g);
}
