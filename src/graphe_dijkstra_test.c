#include <stdio.h>
#include <stdlib.h>
#include "graphe_dijkstra.h"

int main() {
    voiture* Tesla = newVoiture(1);
    dijkstra(48.68089656672444, 6.160291932628148, 48.86503368823073, 2.3441302715820056, Tesla, 20);
    free_voiture(Tesla);
}
