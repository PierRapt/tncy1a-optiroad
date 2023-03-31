#include <stdio.h>
#include <stdlib.h>
#include "list.h"
#include "graphe_functions.h"

//creer un graphe vide
graphe* grapheInit(){ 
    graphe* g=malloc(sizeof(graphe));//réserve la mémoire dans le tas
    for (int i=0; i<n; i++){
        g->sommets[i].latitude=-1;//on met -1 dans toutes les latitudes des n sommets par défaut
    }
    for (int i=0; i<nt; i++){
        g->transitions[i].poids=-1;//on met -1 dans toutes les transitions par défaut
    }
    return(g);
}

//retourne la latitude du sommet
double getGrapheLatitude(graphe* g, int sommet){
    return(g->sommets[sommet].latitude);
}

//retourne la latitude du sommet
double getGrapheLongitude(graphe* g, int sommet){
    return(g->sommets[sommet].longitude);
}

//retourne le tableau des transitions du sommet
int* getTransitions(graphe* g, int sommet){
    return(g->sommets[sommet].transitions);
}

//retourne le poids d'une transition donnée
int getPoids(graphe* g, int sommet1, int sommet2){
    int* t1=getTransitions(g, sommet1);
    int* t2=getTransitions(g, sommet2);
    int t=getCommunVal(t1, n-1, t2, n-1);
    return(g->transitions[t].poids);
}

//test si le graphe est vide
int grapheVide(graphe* g){   
    int c=1;
    for (int i=0; i<=n; i++){
        if(getGrapheLatitude(g, i)!=-1){//pour être vide, il faut que toutes leslatitudes soient à -1
        c=0;
        }
    }
    return(c);
}

//ajoute un sommet au graphe
void ajoutSommet(graphe* g, double latitude, double longitude){
    int c=0;
    printf("%d",nt);
    while(getGrapheLatitude(g, c)!=-1 && c<n){//on cherche le premier sommet vide
        c++;
    }
    g->sommets[c].latitude=latitude;//on y insert notre sommet
    g->sommets[c].longitude=longitude;
    initList(g->sommets[c].transitions, n-1);
}

//ajoute une transition au graphe
void ajoutTransition(graphe* g, int sommet1, int sommet2, int poids){
    int c=0;
    while(c<nt && g->transitions[c].poids!=-1){//on cherche la première transition vide
        c++;
    }
    g->transitions[c].poids=poids;//on met les bonnes infos dans la transition
    g->transitions[c].sommet1=sommet1;
    g->transitions[c].sommet2=sommet2;
    insertList(getTransitions(g, sommet1), n-1, c);
    insertList(getTransitions(g, sommet2), n-1, c);
}

//supprime une transition au graphe
void supprTransition(graphe* g, int sommet1, int sommet2){
    int* t1=getTransitions(g, sommet1);
    int* t2=getTransitions(g, sommet2);
    int it=getCommunVal(t1, n-1, t2, n-1);
    int i=0;
    g->transitions[it].poids=-1;
    i=getIndice(t1, n-1, it);
    t1[i]=-1;
    i=getIndice(t2, n-1, it);
    t2[i]=-1;
}

// supprime un sommet au graphe  et toutes les transitions assosciées
void supprSommet(graphe* g, int id){
    int* t=getTransitions(g, id);
    for (int i=0; i<n-1; i++){
        if(t[i]!=-1){
            int sommet2=g->transitions[t[i]].sommet1;
            if(sommet2==id){
                sommet2=g->transitions[t[i]].sommet2;
            }
            if(sommet2!=-1){
                supprTransition(g, id, sommet2);
            }
        }
    }
    g->sommets[id].latitude=-1;
}

//supprime le graphe
void supprGraphe(graphe* g){
    free(g);
}
