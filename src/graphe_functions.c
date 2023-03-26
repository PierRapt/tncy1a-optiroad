#include <stdio.h>
#include <stdlib.h>
#include "graphe_functions.h"

graphe* grapheInit(){
    graphe* g=malloc(sizeof(graphe));
    for (int i=0; i<=n; i++){
        g->sommets[i].latitude=-1;
    }
    for (int i=0; i<=nt; i++){
        g->transitions[0].poids=-1;
    }
    return(g);
}

int grapheVide(graphe* g){   
    int c=1;
    for (int i=0; i<=n; i++){
        if(g->sommets[i].latitude!=-1){
        c=0;
        }
    }
    return(c);
}

void ajoutSommet(graphe* g, int latitude, int longitude){
    sommet s;
    s.latitude=latitude;
    s.longitude=longitude;
    int c=0;
    while(g->sommets[c].latitude!=-1){
        c++;
    }
    if(c<=n){
        g->sommets[c]=s;
    }
}

void ajoutTransition(graphe* g, int sommet1, int sommet2, int poids){
    
}

void supprTransition(graphe* g, int sommet1, int sommet2){
    
}

void supprSommet(graphe* g, int id){
    
}

int poidsTransition(graphe* g, int sommet1, int sommet2){
    return(1);
}

void supprGraphe(graphe* g){
    free(g);
}
