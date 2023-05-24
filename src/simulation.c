#include <stdio.h>
#include <stdlib.h>
#include<unistd.h> //sous Linux
//#include<windows.h> //sous windows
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
    float temps=0.;
    for (int i=0; i<nb_vehicules; i++){
        fscanf(fp, "%f,%f,%f,%f,%d,%d", &lat1, &long1, &lat2, &long2, &capa, &conso);
        tabVoiture[i]=newVoiture_simulation(i+1, conso, capa);
        ajout_sommet_graphe_simulation(grapheDijkstra, n-2*i-1, lat1, long1);
        ajout_sommet_graphe_simulation(grapheDijkstra, n-2*i-2, lat2, long2);
        dijkstra_list = dijkstra_simulation(grapheDijkstra, n-2*i-1, n-2*i-2, tabVoiture[i], 50, 20);
        ajoutTrajet(tabVoiture[i], dijkstra_list);
        free(dijkstra_list);
        while(temps==0. && list_is_empty(tabVoiture[i]->dijkstra)==0){
            temps = getPoids(grapheDijkstra, list_get(tabVoiture[i]->dijkstra, 0), list_get(tabVoiture[i]->dijkstra, 1))*60./50.;
            avance(tabVoiture[i]);
        }
        tabVoiture[i]->temps_restant = temps;
    }

    int nb_vehicule_actif = nb_vehicules;
    int time=0;
    int counter=0;
    while(nb_vehicule_actif>0){
        printf("temps :%d\n", time);
        printf("Les voitures :                  nom                     etat      temps restant\n");
        counter+=1;
        time+=10;
        for (int i=0; i<nb_vehicules; i++){
            if(list_is_empty(tabVoiture[i]->dijkstra)==0){
                next_step(grapheDijkstra,tabStations,tabVoiture[i]);
                counter++;
            }
            else{
                nb_vehicule_actif--;
            }
        }
        printf("Les stations pleines :          nom                         taille file\n");
        counter++;
        counter+=printStations(tabStations);
        sleep(1);
        for (int i=0; i<counter; i++){
            printf("\033[1A");
            printf("                                                                                                                            \n");
            printf("\033[1A");
        }
    }
    free_tab_station(tabStations);
    for (int i=0; i<nb_vehicules; i++){
        free_voiture_simulation(tabVoiture[i]);
    }
    free(tabVoiture);
    freetab_simulation(tab_stations, tab_sans_doublons);
    supprGraphe(grapheDijkstra);
    fclose(fp);
}

void next_step(graphe* grapheDijkstra,tab_station* tabStations,voiture_simulation* vehicule){
    float temps;
    if(vehicule->temps_restant<0 && vehicule->temps_restant!=-11){
        long i = list_get(vehicule->dijkstra,0);
        if(i>tabStations->taille){
            avance(vehicule);
        }
        else{
            vehicule->temps_restant=-11;
            addInStation(tabStations->stations[list_get(vehicule->dijkstra,0)], vehicule);
        }
    }
    if(vehicule->file_d_attente==1){
        printf("        -       %s      F\n", vehicule->nom);
    }
    if(vehicule->temps_recharge>0){
        printf("        -       %s      S             %d\n", vehicule->nom, vehicule->temps_recharge);
        vehicule->temps_recharge-=5;
    }
    if(vehicule->temps_recharge<0 && vehicule->temps_recharge!=-11){
        vehicule->temps_recharge=-11;
        if(tabStations->stations[list_get(vehicule->dijkstra,0)]->file_d_attente->taille==0){
            tabStations->stations[list_get(vehicule->dijkstra,0)]->nbp_occupe--;
        }
        else{
            voiture_simulation* vehicule_bis = depile_file(tabStations->stations[list_get(vehicule->dijkstra,0)]);
            vehicule_bis->file_d_attente=0;
            vehicule_bis->temps_recharge = atoi(vehicule->vchargerap)*60./3600.;
        }
        temps=0.;
        while(temps==0. && list_get(vehicule->dijkstra, 0)<=tabStations->taille){
            temps = getPoids(grapheDijkstra, list_get(vehicule->dijkstra, 0), list_get(vehicule->dijkstra, 1))*60./50.;
            avance(vehicule);
        }
        if(temps!=0.){
            vehicule->temps_restant=temps;
        }
        else{
            avance(vehicule);
        }
    } 
    if(vehicule->temps_restant>0){
        printf("        -       %s      R             %d\n", vehicule->nom, vehicule->temps_restant);
        vehicule->temps_restant-=5;
    }
}

void addInStation(station* s,voiture_simulation* vehicule){
    if(s->nbp_occupe<s->nbpdc){
        s->nbp_occupe++;
        vehicule->temps_recharge = atoi(vehicule->vchargerap)/3600.*60.;
    }
    else{
        empile(s, vehicule);
        vehicule->file_d_attente=1;
    }
}

int printStations(tab_station* tabStations){
    int count=0;
    for(int i=0; i<tabStations->taille; i++){
        if(strcmp(tabStations->stations[i]->nom, "Walibi") && tabStations->stations[i]->nbpdc==tabStations->stations[i]->nbp_occupe){
            printf("        -               %s          %d\n", tabStations->stations[i]->nom, tabStations->stations[i]->file_d_attente->taille);
            count++;
        }
    }
    return count;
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
