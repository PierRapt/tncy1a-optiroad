#include <stdio.h>
#include <stdlib.h>
#include "graphe_dijkstra.h"

int main() {
    voiture* Tesla = newVoiture(1);
    dijkstra(45.421625, -0.419730, 50.236216, 2.702311, Tesla, 20);
    free(Tesla);
}
