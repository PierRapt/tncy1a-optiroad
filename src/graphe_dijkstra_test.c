#include <stdio.h>
#include <stdlib.h>
#include "graphe_dijkstra.h"

int main() {
    voiture* Tesla = newVoiture(1);
    long depart = 5;
    long arrivee = 189;
    dijkstra(depart, arrivee, Tesla, 20);
    printf("%f\n", calcPoids(48.929952,2.569549,48.833635,2.149957));
    free_voiture(Tesla);
}
