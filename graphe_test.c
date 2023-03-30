#include <stdio.h>
#include <stdlib.h>
#include "graphe.h"

int main(){
    assert(calcPoids(52.2296756, 21.0122287, 52406374, 16.9251681)==278.546);//en km
    graphe* g=graphePPII();
    supprGraphe(g);
}
