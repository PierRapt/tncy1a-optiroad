#include <stdio.h>
#include <assert.h>
#include "graphe_functions.h"

int main(){
    graphe* g=grapheInit(50);
    assert(grapheVide(g)==1);
    ajoutSommet(g, 500, 500);
    assert(grapheVide(g)==0);
    assert(getGrapheLatitude(g, 0)==500);
    assert(getGrapheLongitude(g, 0)==500);
    ajoutSommet(g, 501, 501);
    ajoutTransition(g, 0, 1, 10);
    assert(getPoids(g, 0, 1)==10);
    assert(getTransitions(g, 0)[0]==0);
    assert(getTransitions(g, 1)[0]==0);
    supprTransition(g,0, 1);
    assert(getTransitions(g, 0)[0]==-1);
    assert(getTransitions(g, 1)[0]==-1);
    assert(g->transitions[0].poids==-1);
    ajoutTransition(g, 0, 1, 10);
    supprSommet(g,1);
     assert(g->transitions[0].poids==-1);
    assert(getTransitions(g, 0)[0]==-1);
    assert(getTransitions(g, 1)[0]==-1);
    assert(getGrapheLatitude(g, 1)==-1);
    supprGraphe(g);
}
