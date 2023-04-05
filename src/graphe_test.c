#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include "graphe.h"

int main(){
    float w=1;
    assert(calcPoids(52.0, 21.0, 52.0, 16.0)>=(342.225-w) && calcPoids(52.0, 21.0, 52.0, 16.0)<=(342.225+w));//en km
    graphe* g=graphePPII();
    supprGraphe(g);
    printf("the end\n");
}
