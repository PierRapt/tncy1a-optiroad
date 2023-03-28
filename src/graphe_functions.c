#include <stdio.h>
#include <stdlib.h>
#include "graphe_functions.h"

//initialise une liste d'entiers à -1
void initList(int* list){
    for (int i=0; i<n-1; i++){
        list[i]=-1;
    }
}

//insert une valeur dans une liste
void insertList(int* list, int val){
    int c=0;
    while(list[c]!=-1){//on cherche une place vide dans le tableau
        c++;
    }
    if(c<n-1){
        list[c]=val;
    }
}

//retourne la premiere valeur commune aux deux tableau
int getCommunVal(int* list1, int* list2){
    for (int i=0; i<nt; i++){
        for (int j=0; j<nt; j++){
            if (list1[i]==list2[j]){
                return(list1[i]);
            }
        }
    }
    return(-1);
}

//retourne l'indice de la valeur
int getIndice(int* list, int val){
    for (int i=0; i<nt; i++){
        if (list[i]==val){
            return(i);
        }
    }
    return(-1);
}

//creer un graphe vide
graphe* grapheInit(){ 
    graphe* g=malloc(sizeof(graphe));//réserve la mémoire dans le tas
    for (int i=0; i<=n; i++){
        g->sommets[i].latitude=-1;//on met -1 dans toutes les latitudes des n sommets par défaut
    }
    return(g);
}

//retourne la latitude du sommet
int getGrapheLatitude(graphe* g, int sommet){
    return(g->sommets[sommet].latitude);
}

//retourne la latitude du sommet
int getGrapheLongitude(graphe* g, int sommet){
    return(g->sommets[sommet].longitude);
}

//retourne le tableau des transitions du sommet
int* getTransitions(graphe* g, int sommet){
    return(g->sommets[sommet].transitions);
}

//retourne le poids d'une transition donnée
int getPoids(graphe* g, int sommet1, int sommet2){
    int t=getCommunVal(getTransitions(g, sommet1), getTransitions(g, sommet2));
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
void ajoutSommet(graphe* g, int latitude, int longitude){
    sommet s;
    s.latitude=latitude;//on met les bonnes infos dans le sommet
    s.longitude=longitude;
    initList(s.transitions);
    int c=0;
    while(getGrapheLatitude(g, c)!=-1){//on cherche le premier sommet vide
        c++;
    }
    if(c<=n){//si l'indice est en dehors du tableau de sommet, on fait rien (le graphe est plein) 
        g->sommets[c]=s;//on y insert notre sommet
    }
}

//ajoute une transition au graphe
void ajoutTransition(graphe* g, int sommet1, int sommet2, int poids){
    transition t;
    t.poids=poids;//on met les bonnes infos dans la transition
    t.sommet1=sommet1;
    t.sommet2=sommet2;
    int c=0;
    while(g->transitions[c].poids!=-1){//on cherche la première transition vide
        c++;
    }
    if(c<nt){//si l'indice est en dehors du tableau de transition, on fait rien (toutes les transition sont déja faites)
        g->transitions[c]=t;
        insertList(getTransitions(g, sommet1), c);
        insertList(getTransitions(g, sommet2), c);
    }
}

//supprime une transition au graphe
void supprTransition(graphe* g, int sommet1, int sommet2){
    int* t1=getTransitions(g, sommet1);
    int* t2=getTransitions(g, sommet2);
    int it=getCommunVal(t1, t2);
    int i=0;
    g->transitions[i].poids=-1;
    i=getIndice(t1, it);
    t1[it]=-1;
    i=getIndice(t2, it);
    t2[i]=-1;
}

// supprime un sommet au graphe  et toutes les transitions assosciées
void supprSommet(graphe* g, int id){
    
}

//supprime le graphe
void supprGraphe(graphe* g){
    free(g);
}
