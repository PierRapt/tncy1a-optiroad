#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "graphe.h"
//#include "stationsgeojson.h"

// calcule la distance entre deux points du graphe
float calcPoids(float lat1, float long1, float lat2, float long2){
    float val;
    double r=6371.009;
    double pi=3.14159265358979323846;
    lat1=lat1*pi/180; lat2=lat2*pi/180; long1=long1*pi/180; long2=long2*pi/180;
    val=2*r*asin(sqrt(pow(sin((lat1-lat2)/2),2)+cos(lat1)*cos(lat2)*pow(sin((long1-long2)/2),2)));
    return(val);
}

//pour les paramètres ça dépend comment on exploite le json
graphe* graphePPII(){
    graphe* g=grapheInit();
    double lat1; double lat2; double long1; double long2;
    long c=0;
    long id;
    long pas=floor(n/100);
    for (int k=0; k<70; k++){
        for (long i=0; i<pas; i++){
            id=k*pas+i;
            //lat1=consolidated_longitude(i);
            //long1=consolidated_latitude(i);
            lat1=1;
            long1=2;
            ajoutSommet(g, lat1, long1);
            c+=2;
            for (long j=0; j<id; j++){
                lat2=getGrapheLatitude(g, j);
                long2=getGrapheLongitude(g, j);
                ajoutTransition(g, id, j, c);//calcPoids(lat1, lat2, long1, long2));
                c++;
            }
        }
        printf("%d%%\n",k);
    }
    printf("try 70%%");
    int k=70;
    for (long i=0; i<402; i++){
        id=k*pas+i;
        //lat1=consolidated_longitude(i);
        //long1=consolidated_latitude(i);
        lat1=1;
        long1=2;
        ajoutSommet(g, lat1, long1);
        c+=2;
        for (long j=0; j<id; j++){
            lat2=getGrapheLatitude(g, j);
            long2=getGrapheLongitude(g, j);
            ajoutTransition(g, id, j, c);//calcPoids(lat1, lat2, long1, long2));
            c++;
        }
    }
    int i=402;
    id=k*pas+i;
    //lat1=consolidated_longitude(i);
    //long1=consolidated_latitude(i);
    lat1=1;
    long1=2;
    ajoutSommet(g, lat1, long1);
    c+=2;
    for (long j=0; j<14269; j++){
        printf("%d%%, %ld/%ld\n",k, j, id);
        lat2=getGrapheLatitude(g, j);
        long2=getGrapheLongitude(g, j);
        ajoutTransition(g, id, j, c);//calcPoids(lat1, lat2, long1, long2));
        c++;
    }
    long j=14269;
    lat2=getGrapheLatitude(g, j);
    printf("%f\n",lat2);
    long2=getGrapheLongitude(g, j);
    printf("%f\n",long2);
    ajoutTransitionbis(g, id, j, c);//calcPoids(lat1, lat2, long1, long2));
    printf("sorti\n");
    return (g);
}
