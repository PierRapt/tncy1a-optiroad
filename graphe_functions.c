#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "list.h"
#include "graphe_functions.h"

#define idSommet(k) (1+k*(k-1)/2)

//creer un graphe vide
graphe* grapheInit(){ 
    graphe* g=malloc(sizeof(graphe));//réserve la mémoire dans le tas
    graphe* cell;
    graphe* previousCell=g;
    g->val=-1;
    for (long i=1; i<ng; i++){
        cell=malloc(sizeof(graphe));
        previousCell->next=cell;
        cell->val=-1;//on met tout à -1 par défaut
        previousCell=cell;
    }
    cell->next=NULL;
    return(g);
}

float getGrapheVal(graphe* g, int id){
    graphe* cell=g;
    for (double i=0; i<id; i++){
        cell=cell->next;
    }
    return(cell->val);
}

//retourne la latitude du sommet
float getGrapheLatitude(graphe* g, int sommet){
    return(getGrapheVal(g, idSommet(sommet)));
}

//retourne la latitude du sommet
float getGrapheLongitude(graphe* g, int sommet){
    return(getGrapheVal(g, idSommet(sommet)+1));
}

//retourne le tableau des transitions du sommet
float* getTransitions(graphe* g, int sommet){
    graphe* cell=g;
    for (double i=0; i<idSommet(sommet)+2; i++){
        cell=cell->next;
    }
    return(&(cell->val));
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
    return(getGrapheVal(g, idSommet(sommetMax)+2+sommetMin));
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
    graphe* cell=g;
    int c=0;
    while(getGrapheLatitude(g, c)!=-1 && c<n){//on cherche le premier sommet vide
        c++;
    }
    for (double i=0; i<c; i++){
        cell=cell->next;
    }
    cell->val=latitude;//on y insert notre sommet
    (cell->next)->val=longitude;
}

//ajoute une transition au graphe
void ajoutTransition(graphe* g, int sommet1, int sommet2, int poids){
    graphe* cell=g;
    int sommetMax; int sommetMin;
    if(sommet1<=sommet2){
        sommetMax=sommet2;
        sommetMin=sommet1;
    }
    else{
        sommetMax=sommet1;
        sommetMin=sommet2;
    }
    for (double i=0; i<idSommet(sommetMax)+2+sommetMin; i++){
        cell=cell->next;
    }
    cell->val=poids;
}

//supprime une transition au graphe
void supprTransition(graphe* g, int sommet1, int sommet2){
    graphe* cell=g;
    int sommetMax; int sommetMin;
    if(sommet1<=sommet2){
        sommetMax=sommet2;
        sommetMin=sommet1;
    }
    else{
        sommetMax=sommet1;
        sommetMin=sommet2;
    }
    for (double i=0; i<idSommet(sommetMax)+2+sommetMin; i++){
        cell=cell->next;
    }
    cell->val=-1;
}

// supprime un sommet au graphe  et toutes les transitions assosciées
void supprSommet(graphe* g, int id){
    graphe* cell=g;
    for (double i=0; i<id; i++){
        if(getGrapheVal(g, idSommet(id)+2+i)!=-1){
            supprTransition(g, id, i);
        }
    }
    for (double i=0; i<id; i++){
        cell=cell->next;
    }
    cell->val=-1;
}

//supprime le graphe
void supprGraphe(graphe* g){
    free(g);
}
