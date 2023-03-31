#include <stdio.h>
#include <stdlib.h>
#include "list.h"
#include "graphe_functions.h"

//creer un graphe vide
graphe* grapheInit(){ 
    graphe* g=malloc(sizeof(graphe));//réserve la mémoire dans le tas
    int c=0;
    for (long i=0; i<n*pas; i++){
        g->sommets[i]=-1;//on met tout à -1 par défaut
        c++;
    }
    return(g);
}

//retourne la latitude du sommet
double getGrapheLatitude(graphe* g, int sommet){
    return(g->sommets[sommet*pas]);
}

//retourne la latitude du sommet
double getGrapheLongitude(graphe* g, int sommet){
    return(g->sommets[sommet*pas+1]);
}

//retourne le tableau des transitions du sommet
int* getTransitions(graphe* g, int sommet){
    return(&(g->sommets[sommet*pas+2]));
}

//retourne le poids d'une transition donnée
double getPoids(graphe* g, int sommet1, int sommet2){
    return(g->sommets[sommet1*pas+2+sommet2]);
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
void ajoutSommet(graphe* g, double latitude, double longitude){
    int c=0;
    while(getGrapheLatitude(g, c)!=-1 && c<n){//on cherche le premier sommet vide
        c++;
    }
    g->sommets[c*pas]=latitude;//on y insert notre sommet
    g->sommets[c*pas+1]=longitude;
}

//ajoute une transition au graphe
void ajoutTransition(graphe* g, int sommet1, int sommet2, int poids){
    g->sommets[sommet1*pas+2+sommet2]=poids;
    g->sommets[sommet2*pas+2+sommet2]=poids;
}

//supprime une transition au graphe
void supprTransition(graphe* g, int sommet1, int sommet2){
    g->sommets[sommet1*pas+2+sommet2]=-1;
    g->sommets[sommet2*pas+2+sommet2]=-1;
}

// supprime un sommet au graphe  et toutes les transitions assosciées
void supprSommet(graphe* g, int id){
    for (int i=0; i<n; i++){
        if(g->sommets[id*pas+2+i]!=-1){
            supprTransition(g, id, i);
        }
    }
    g->sommets[id*pas]=-1;
}

//supprime le graphe
void supprGraphe(graphe* g){
    free(g);
}
