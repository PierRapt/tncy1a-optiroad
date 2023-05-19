#include <stdio.h>
#include <stdlib.h>
#include "graphe_dijkstra.h"

int main() {
    voiture* Tesla = newVoiture(1);
    long depart = 5;
    long arrivee = 189;
    dijkstra(5,189, Tesla, 20);
    free_voiture(Tesla);
}
