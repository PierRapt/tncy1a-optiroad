#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "graphe.h"
#include "stationsgeojson.h"

// calcule la distance entre deux points du graphe
int calcPoids(double lat1, double long1, double lat2, double long2){
    double val;
    double pi=22/7;
    lat1=lat1*pi/180; lat2=lat2*pi/180; long1=long1*pi/180; long2=long2*pi/180;
    val=2*6356.7523*asin(sqrt(pow(sin((lat1-lat2)/2),2)+cos(lat1)*cos(lat2)*pow(sin((long1-long2)/2),2)));
    //val=1.852*60*sqrt(pow((lat1-lat2)*cos((long1+llong2)/2),2)+pow(long1-long2,2));
    printf("%f\n",val);
    return(val);
}

//pour les paramètres ça dépend comment on exploite le json
graphe* graphePPII(){
    graphe* g=grapheInit();
    double lat1; double lat2; double long1; double long2;
    for (int i=0; i<n; i++){
        //lat1=consolidated_longitude(i);
        //long1=consolidated_latitude(i);
        lat1=1;
        long1=2;
        ajoutSommet(g, lat1, long1);
        for (int j=0; j<i; j++){
            lat2=getGrapheLatitude(g, j);
            long2=getGrapheLongitude(g, j);
            ajoutTransition(g, i, j, calcPoids(lat1, lat2, long1, long2));
        }
    }
    return (g);
}
