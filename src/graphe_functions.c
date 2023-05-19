#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "graphe_functions.h"

#define idSommet(k) (1+k*(k-1)/2)//calcule la position dans le graphe du sommet k
#define ng1 (long long)floor(ng/2)//taille de la premiere partie du graphe
#define ng2 (long long)(floor(ng/2)+1)//taille de la deuxieme partie du graphe

//creer un graphe vide
graphe* grapheInit(){ 
    graphe* g=malloc(sizeof(graphe));//réserve la mémoire dans le tas
    float* g1=calloc(ng1, sizeof(float));//on coupe notre graphe en deux car malloc veux pas allouer autant de mémoire
    float* g2=calloc(ng2, sizeof(float));
    int part=ng1/50;//on partitionne pour avoir des pourcentages d'avancement
    int c=1;
    for (long i=0; i<ng1; i++){//on initialise tout à -1
        g1[i]=-1;
        if (i==c*part){
            printf("%d%% creation du graphe\n",c);//on print l'avancement
            printf("\033[1A");
            c++;
        }
    }
    printf("\n");
    part=ng2/50;
    c=1;
    for (long i=0; i<ng2; i++){
        g2[i]=-1;
        if (i==c*part){
            printf("\033[1A");
            printf("%d%% creation du graphe\n",c+50);//on print l'avancement
            c++;
        }
    }
    printf("\n");
    g->s1=g1;//on met les listes dans le graphe
    g->s2=g2;
    return(g);
}

// calcule la distance entre deux points du graphe
float calcPoids(float lat1, float long1, float lat2, float long2){
    float val;
    double r=6371.009;
    double pi=3.14159265358979323846;
    lat1=lat1*pi/180; lat2=lat2*pi/180; long1=long1*pi/180; long2=long2*pi/180;
    //val=2*r*asin(sqrt(pow(sin((lat1-lat2)/2),2)+cos(lat1)*cos(lat2)*pow(sin((long1-long2)/2),2)));
    val=r*acos(sin(lat1)*sin(lat2)+cos(lat1)*cos(lat2)*cos(long2-long1));
    return(val);
}

//retourne la latitude du sommet
float getGrapheLatitude(graphe* g, long sommet){
    if (sommet>n){
        printf("id %ld>%lld\n",sommet,n);
        return(0);
    }
    long id=idSommet(sommet);//calcule la position du sommet dans le graphe
    if (id<ng1){
        return(g->s1[id]);
    }
    else{
        return(g->s2[id-ng1]);
    }
}

//retourne la latitude du sommet
float getGrapheLongitude(graphe* g, long sommet){
    if (sommet>n){
        printf("id %ld>%lld\n",sommet,n);
        return(0);
    }
    long id=idSommet(sommet)+1;//calcule la position du sommet dans le graphe
    if (id<ng1){
        return(g->s1[id]);
    }
    else{
        return(g->s2[id-ng1]);
    }
}

//retourne le poids d'une transition donnée
float getPoids(graphe* g, long sommet1, long sommet2){
    if (sommet1>n || sommet2>n){
        printf("id %ld,%ld>%lld\n",sommet1,sommet2,n);
        return(0);
    }
    long sommetMax; long sommetMin;
    if (sommet1==sommet2){
        return(-1);
    }
    if(sommet1<=sommet2){//seul un des deux sommets aura le poids de la transition
        sommetMax=sommet2;
        sommetMin=sommet1;
    }
    else{
        sommetMax=sommet1;
        sommetMin=sommet2;
    }
    long id=idSommet(sommetMax)+2+sommetMin;//calcule la position du sommet dans le graphe
    if (id<ng1){
        return(g->s1[id]);
    }
    else{
        return(g->s2[id-ng1]);
    }
}

//retourne le tableau des transitions du sommet
float* getTransitions(graphe* g, long sommet){
    if (sommet>n){
        printf("id %ld>%lld\n",sommet,n);
        return(0);
    }
    float* list=malloc(n*sizeof(float));//on cree le tableau
    for(int i=0; i<n; i++){
        list[i]=getPoids(g, sommet,i);//on remplit le tableau
    }
    return(list);
}

//on supprime le tableau
void listTransitionClear(float* list){
    free(list);
}

//test si le graphe est vide
int grapheVide(graphe* g){   
    for (int i=0; i<n; i++){
        if(getGrapheLatitude(g, i)!=-1){//pour être vide, il faut que toutes leslatitudes soient à -1
        return(0);
        }
    }
    return(1);
}

//ajoute un sommet au graphe
void ajoutSommet(graphe* g, float latitude, float longitude){
    long c=0;
    while(getGrapheLatitude(g, c)!=-1 && c<n){//on cherche le premier sommet vide
        c++;
    }
    if (c>n){
        printf("id %ld>%lld\n",c,n);
    }
    else{
        long id=idSommet(c);//calcule la position du sommet dans le graphe
        if (id<ng1){
            g->s1[id]=latitude;
        }
        else{
            g->s2[id-ng1]=latitude;
        }
        id++;
        if (id<ng1){
            g->s1[id]=longitude;
        }
        else{
            g->s2[id-ng1]=longitude;
        }
    }
}

//ajoute un sommet au graphe avec indice
void ajoutSommetNum(graphe* g, long num, float latitude, float longitude){
    if (num>n){
        printf("id %ld>%lld\n",num,n);
    }
    else{
        long id=idSommet(num);//calcule la position du sommet dans le graphe
        if (id<ng1){
            g->s1[id]=latitude;
        }
        else{
            g->s2[id-ng1]=latitude;
        }
        id++;
        if (id<ng1){
            g->s1[id]=longitude;
        }
        else{
            g->s2[id-ng1]=longitude;
        }
    }
}

//ajoute une transition au graphe
void ajoutTransition(graphe* g, long sommet1, long sommet2, float poids){
    if (sommet1>n || sommet2>n){
        printf("id %ld,%ld>%lld\n",sommet1,sommet2,n);
    }
    else{
        long sommetMax; long sommetMin;
        if(sommet1<=sommet2){//seul un des deux sommet a le poids de la transition
            sommetMax=sommet2;
            sommetMin=sommet1;
        }
        else{
            sommetMax=sommet1;
            sommetMin=sommet2;
        }
        long id=idSommet(sommetMax)+2+sommetMin;//calcule la position du sommet dans le graphe
        if (id<ng1){
            g->s1[id]=poids;
        }
        else{
            g->s2[id-ng1]=poids;
        }
    }
}

//supprime une transition au graphe
void supprTransition(graphe* g, long sommet1, long sommet2){
    if (sommet1>n || sommet2>n){
        printf("id %ld,%ld>%lld\n",sommet1,sommet2,n);
    }
    else{
        long sommetMax; long sommetMin;
        if(sommet1<=sommet2){//seul un des deux sommet a le poids de la transition
            sommetMax=sommet2;
            sommetMin=sommet1;
        }
        else{
            sommetMax=sommet1;
            sommetMin=sommet2;
        }
        long id=idSommet(sommetMax)+2+sommetMin;//calcule la position du sommet dans le graphe
        if (id<ng1){
            g->s1[id]=-1;
        }
        else{
            g->s2[id-ng1]=-1;
        }
    }
}

// supprime un sommet au graphe  et toutes les transitions assosciées
void supprSommet(graphe* g, long sommet){
    if (sommet>n){
        printf("id %ld>%lld\n",sommet,n);
    }
    else{
        long id=idSommet(sommet);//calcule la position du sommet dans le graphe
        for (long i=0; i<sommet; i++){//on supprime toutes les transitions du sommet
            if (id+2+i<ng1){
                if(g->s1[id+2+i]!=-1){
                    supprTransition(g, sommet, i);
                }
            }
            else{
                if(g->s2[id+2+i-ng1]!=-1){
                    supprTransition(g, sommet, i);
                }
            }
        }//on supprime le sommet
        if (id<ng1){
            g->s1[id]=-1;
        }
        else{
            g->s2[id-ng1]=-1;
        }
    }
}

//supprime le graphe
void supprGraphe(graphe* g){
    free(g->s1);
    free(g->s2);
    free(g);
}
