#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include "graphe.h"

int main(){
    assert(calcPoids(52.0, 21.0, 52.0, 16.0)==342.225);//en km
    graphe* g=graphePPII();
    supprGraphe(g);
}
