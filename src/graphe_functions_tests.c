#include <stdio.h>
#include <assert.h>
#include "graphe_functions.h"

int main(){
    graphe* g=grapheInit(50);
    assert(grapheVide(g)==1);
    ajoutSommet(g, 500, 500);
    assert(grapheVide(g)==0);
    supprGraphe(g);
}
