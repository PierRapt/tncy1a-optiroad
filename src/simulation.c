#include <stdio.h>
#include <stdlib.h>
#include "simulation.h"

void simulation(double latmin, double latmax, double longmin, double longmax){
    char *filename = "voitures_simulation.txt";
    FILE *fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Erreur lors de l'ouverture du fichier %s\n", filename);
        exit(EXIT_FAILURE);
    }
    int nb_vehicules;
    float lat1, lat2, long1, long2;
    int capa, conso;
    fscanf(fp, "%d", &nb_vehicules);
    
    char** tab_stations=tableauStations_simulation();
    char** tab_sans_doublons = tableauSansDoublons_simulation(tab_stations, latmin, latmax, longmin, longmax);
    tab_station* tabStations = tab_station_create(tab_sans_doublons);
    voiture_simulation** tabVoiture = malloc(sizeof(voiture_simulation)*nb_vehicules);
    graphe* grapheDijkstra = graphePPII_simulation(tab_sans_doublons); //Initialiser le graphe 
    long* dijkstra_list;
    for (int i=0; i<nb_vehicules; i++){
        fscanf(fp, "%f,%f,%f,%f,%d,%d", &lat1, &lat2, &long1, &long2, &capa, &conso);
        tabVoiture[i]=newVoiture_simulation(i, conso, capa);
        ajout_sommet_graphe_simulation(grapheDijkstra, n-2*i-1, lat1, long1);
        ajout_sommet_graphe_simulation(grapheDijkstra, n-2*i-2, lat2, long2);
        dijkstra_list = dijkstra_simulation(grapheDijkstra, tab_sans_doublons, n-2*i-1, n-2*i-2, tabVoiture[i], 20);
        ajoutTrajet(tabVoiture[i], dijkstra_list);
    }

    for (int i=0; i<nb_vehicules; i++){
        free_voiture_simulation(tabVoiture[i]);
    }
    freetab_simulation(tab_stations, tab_sans_doublons);
    supprGraphe(grapheDijkstra);
    fclose(fp);

    //A completer

    free_tab_station(tabStations);
    for (int i=0; i<nb_vehicules; i++){
        free_voiture_simulation(tabVoiture[i]);
    }
    free(tabVoiture);

}

linked_list_int_long_t* charge_create(){
    return list_create_il();
}

void charge_ajout(linked_list_int_long_t* charge, long id){
    list_append_il(charge, id);
}

void charge_retire(linked_list_int_long_t* charge, long id){
    list_enleve_il(charge, id);
}

void charge_free(linked_list_int_long_t* charge){
    list_destroy_il(charge);
}
