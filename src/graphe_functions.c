#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "list.h"
#include "graphe_functions.h"

#define idSommet(k) (1+k*(k-1)/2)

//creer un graphe vide
graphe* grapheInit(){ 
    graphe* g=malloc(sizeof(graphe));//réserve la mémoire dans le tas
    int c=0;
    for (long i=0; i<ng; i++){
        g->sommets[i]=-1;//on met tout à -1 par défaut
        c++;
    }
    return(g);
}

//retourne la latitude du sommet
float getGrapheLatitude(graphe* g, int sommet){
    return(g->sommets[idSommet(sommet)]);
}

//retourne la latitude du sommet
float getGrapheLongitude(graphe* g, int sommet){
    return(g->sommets[idSommet(sommet)]);
}

//retourne le tableau des transitions du sommet
float* getTransitions(graphe* g, int sommet){
    return(&(g->sommets[idSommet(sommet)+2]));
}

//retourne le poids d'une transition donnée
float getPoids(graphe* g, int sommet1, int sommet2){
    int sommetMax; int sommetMin;
    if(sommet1<=sommet2){
        sommetMax=sommet2;
        sommetMin=sommet1;
    }
    else{
        sommetMax=sommet1;
        sommetMin=sommet2;
    }
    return(g->sommets[idSommet(sommetMax)+2+sommetMin]);
}

//test si le graphe est vide
int grapheVide(graphe* g){   
    int c=1;
    for (int i=0; i<n; i++){
        if(getGrapheLatitude(g, i)!=-1){//pour être vide, il faut que toutes leslatitudes soient à -1
        c=0;
        }
    }
    return(c);
}

//ajoute un sommet au graphe
void ajoutSommet(graphe* g, float latitude, float longitude){
    int c=0;
    while(getGrapheLatitude(g, c)!=-1 && c<n){//on cherche le premier sommet vide
        c++;
    }
    g->sommets[idSommet(c)]=latitude;//on y insert notre sommet
    g->sommets[idSommet(c)+1]=longitude;
}

//ajoute une transition au graphe
void ajoutTransition(graphe* g, int sommet1, int sommet2, int poids){
    int sommetMax; int sommetMin;
    if(sommet1<=sommet2){
        sommetMax=sommet2;
        sommetMin=sommet1;
    }
    else{
        sommetMax=sommet1;
        sommetMin=sommet2;
    }
    g->sommets[idSommet(sommetMax)+2+sommetMin]=poids;
}

//supprime une transition au graphe
void supprTransition(graphe* g, int sommet1, int sommet2){
    int sommetMax; int sommetMin;
    if(sommet1<=sommet2){
        sommetMax=sommet2;
        sommetMin=sommet1;
    }
    else{
        sommetMax=sommet1;
        sommetMin=sommet2;
    }
    g->sommets[idSommet(sommetMax)+2+sommetMin]=-1;
}

// supprime un sommet au graphe  et toutes les transitions assosciées
void supprSommet(graphe* g, int id){
    for (int i=0; i<id; i++){
        if(g->sommets[idSommet(id)+2+i]!=-1){
            supprTransition(g, id, i);
        }
    }
    g->sommets[idSommet(id)]=-1;
}

//supprime le graphe
void supprGraphe(graphe* g){
    free(g);
}
