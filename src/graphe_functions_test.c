#include <stdio.h>
#include <assert.h>
#include "graphe_functions.h"

int main(){
    graphe* g=grapheInit();
    //assert(grapheVide(g)==1);
    //ajoutSommet(g, 500, 500);
    ////assert(grapheVide(g)==0);
    ////assert(getGrapheLatitude(g, 0)==500);
    //assert(getGrapheLongitude(g, 0)==500);
    //ajoutSommet(g, 501, 501);
    //ajoutTransition(g, 0, 1, 10);
    //assert(getPoids(g, 0, 1)==10);
    //supprTransition(g,0, 1);
    //assert(getPoids(g, 0, 1)==-1);
    //float* transitions=getTransitions(g, 0);
    //assert(transitions[1]==-1);
    //listTransitionClear(transitions);
    //transitions=getTransitions(g, 1);
    //assert(transitions[0]==-1);
    //listTransitionClear(transitions);
    //ajoutTransition(g, 0, 1, 10);
    //supprSommet(g,1);
    //transitions=getTransitions(g, 0);
    //assert(transitions[0]==-1);
    //listTransitionClear(transitions);
    //transitions=getTransitions(g, 1);
    //assert(transitions[0]==-1);
    //listTransitionClear(transitions);
    //assert(getGrapheLatitude(g, 1)==-1);
    ajoutSommet(g,48.68089656672444, 6.160291932628148);
    ajoutSommet(g,48.86503368823073, 2.3441302715820056);
    printf("%f\n", getPoids(g,n-1,n));
    supprGraphe(g);
}
