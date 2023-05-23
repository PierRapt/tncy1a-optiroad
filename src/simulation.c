#include <stdio.h>
#include <stdlib.h>
#include "simulation.h"

void simulation(){
    char *filename = "voitures_simulation.txt";
    FILE *fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Erreur lors de l'ouverture du fichier %s\n", filename);
        exit(EXIT_FAILURE);
    }
    int nb_vehicules;
    float lat1, lat2, long1, long2, capa, conso;
    fscanf(fp, "%d", &nb_vehicules);
    printf("%d\n", nb_vehicules);
    for (int i=0; i<nb_vehicules; i++){
        fscanf(fp, "%f,%f,%f,%f,%f,%f", &lat1, &lat2, &long1, &long2, &capa, &conso);
        printf("%f,%f,%f,%f,%f,%f\n", lat1, lat2, long1, long2, capa, conso);
    }
    long* tabIntVehicules = generVehicule(nb_vehicules);
    long* tabStationDepart = generStationDepart(nb_vehicules);
    long* tabStationArrivee = generStationArrivee(nb_vehicules, tabStationDepart);
    voiture** tabVoiture = malloc(sizeof(voiture)*nb_vehicules);
    for (int i=0; i<nb_vehicules; i++){
        tabVoiture[i]=newVoiture(tabIntVehicules[i]);
    }
    free_tab(tabIntVehicules);

    free_tab(tabStationDepart);
    free_tab(tabStationArrivee);

    for (int i=0; i<nb_vehicules; i++){
        free_voiture(tabVoiture[i]);
    }
    free(tabVoiture);
    fclose(fp);
}
