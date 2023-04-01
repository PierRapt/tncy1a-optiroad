#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "graphe_functions.h"

#define idSommet(k) (1+k*(k-1)/2)
#define ng1 (int)floor(ng/2)
#define ng2 (int)(floor(ng/2)+1)

//creer un graphe vide
graphe* grapheInit(){ 
    graphe* g=malloc(sizeof(graphe));
    float* g1=calloc(ng1, sizeof(float));//réserve la mémoire dans le tas
    float* g2=calloc(ng2, sizeof(float));
    g->s1=g1;
    g->s2=g2;
    return(g);
}

//retourne la latitude du sommet
float getGrapheLatitude(graphe* g, long sommet){
    long id=idSommet(sommet);
    if (id<ng1){
        return(g->s1[id]);
    }
    else{
        return(g->s2[id-ng1]);
    }
}

//retourne la latitude du sommet
float getGrapheLongitude(graphe* g, long sommet){
    long id=idSommet(sommet);
    if (id<ng1){
        return(g->s1[id+1]);
    }
    else{
        return(g->s2[id-ng1+1]);
    }
}

//retourne le tableau des transitions du sommet
float* getTransitions(graphe* g, long sommet){
    long id=idSommet(sommet);
    if (id<ng1){
        return(&(g->s1[id+2]));
    }
    else{
        return(&(g->s2[id-ng1+2]));
    }
}

//retourne le poids d'une transition donnée
float getPoids(graphe* g, long sommet1, long sommet2){
    long sommetMax; long sommetMin;
    if(sommet1<=sommet2){
        sommetMax=sommet2;
        sommetMin=sommet1;
    }
    else{
        sommetMax=sommet1;
        sommetMin=sommet2;
    }
    long id=idSommet(sommetMax);
    if (id<ng1){
        return(g->s1[id+2+sommetMin]);
    }
    else{
        return(g->s2[id+2+sommetMin-ng1]);
    }
}

//test si le graphe est vide
int grapheVide(graphe* g){   
    for (int i=0; i<n; i++){
        if(getGrapheLatitude(g, i)!=0){//pour être vide, il faut que toutes leslatitudes soient à -1
        return(0);
        }
    }
    return(1);
}

//ajoute un sommet au graphe
void ajoutSommet(graphe* g, float latitude, float longitude){
    long c=0;
    while(getGrapheLatitude(g, c)!=0 && c<n){//on cherche le premier sommet vide
        c++;
    }
    if (c<ng1){
        g->s1[idSommet(c)]=latitude;//on y insert notre sommet
        g->s1[idSommet(c)+1]=longitude;
    }
    else{
        g->s2[idSommet(c-ng1)]=latitude;//on y insert notre sommet
        g->s2[idSommet(c-ng1)+1]=longitude;
    }
}

//ajoute une transition au graphe
void ajoutTransition(graphe* g, long sommet1, long sommet2, int poids){
    long sommetMax; long sommetMin;
    if(sommet1<=sommet2){
        sommetMax=sommet2;
        sommetMin=sommet1;
    }
    else{
        sommetMax=sommet1;
        sommetMin=sommet2;
    }
    long id=idSommet(sommetMax);
    if (id<ng1){
        g->s1[id+2+sommetMin]=poids;
    }
    else{
        g->s2[id+2+sommetMin-ng1]=poids;
    }
}

//ajoute une transition au graphe
void ajoutTransitionbis(graphe* g, long sommet1, long sommet2, int poids){
    long sommetMax; long sommetMin;
    printf("coucou\n");
    if(sommet1<=sommet2){
        sommetMax=sommet2;
        sommetMin=sommet1;
    }
    else{
        sommetMax=sommet1;
        sommetMin=sommet2;
    }
    printf("Max: %ld, min: %ld\n", sommetMax, sommetMin);
    long id=idSommet(sommetMax)+2+sommetMin;
    printf("id= %ld\n",id);
    if (id<ng1){
        printf("%ld<%d\n",id, ng1);
        printf("in g1[%ld]\n",id);
        g->s1[id]=poids;
    }
    else{
        printf("%ld>%d\n",id, ng1);
        g->s2[id-ng1]=poids;
        printf("in g2[%ld]\n",id-ng1);
    }
}

//supprime une transition au graphe
void supprTransition(graphe* g, long sommet1, long sommet2){
    long sommetMax; long sommetMin;
    if(sommet1<=sommet2){
        sommetMax=sommet2;
        sommetMin=sommet1;
    }
    else{
        sommetMax=sommet1;
        sommetMin=sommet2;
    }
    long id=idSommet(sommetMax)+2+sommetMin;
    if (id<ng1){
        g->s1[id]=0;
    }
    else{
        g->s2[id-ng1]=0;
    }
}

// supprime un sommet au graphe  et toutes les transitions assosciées
void supprSommet(graphe* g, long sommet){
    long id=idSommet(sommet);
    for (long i=0; i<sommet; i++){
        if (id+2+i<ng1){
            if(g->s1[id+2+i]!=0){
                supprTransition(g, sommet, i);
            }
        }
        else{
            if(g->s2[id+2+i-ng1]!=-1){
                supprTransition(g, sommet, i);
            }
        }
    }
    if (id<ng1){
        g->s1[id]=0;
    }
    else{
        g->s2[id]=0;
    }
}

//supprime le graphe
void supprGraphe(graphe* g){
    free(g->s1);
    free(g->s2);
    free(g);
}
