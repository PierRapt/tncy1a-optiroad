#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "simulation_vehiculejson.h"

voiture_simulation* newVoiture_simulation(int i, int conso, int capa){
    voiture_simulation* vehicule = malloc(sizeof(voiture_simulation)+7*100*sizeof(char));
    vehicule->nom = nomVehicule_simulation(1);
    vehicule->capa = malloc(sizeof(char)*100);
    vehicule->conso = malloc(sizeof(char)*100);
    sprintf(vehicule->capa,"%d",capa);
    sprintf(vehicule->conso, "%d",conso);
    vehicule-> nport = nomPort_simulation(1);
    vehicule->nportrap = nomPortRapide_simulation(1);
    vehicule->vchar = vCharge_simulation(i);
    vehicule->vchargerap = vChargeRapide_simulation(i);
    vehicule->dijkstra = NULL;
    vehicule->temps_restant=-11;
    vehicule->temps_recharge=-11;
    vehicule->file_d_attente=0;
    return vehicule;
}

void free_voiture_simulation(voiture_simulation* vehicule) {
    free(vehicule->nom);
    free(vehicule->nport);
    free(vehicule->nportrap);
    free(vehicule->capa);
    free(vehicule->conso);
    free(vehicule->vchar);
    free(vehicule->vchargerap);
    if(vehicule->dijkstra!=NULL){
        list_destroy(vehicule->dijkstra);
    }
    free(vehicule);
}



char* nomVehicule_simulation(int i) {
    char *filename = "../donnees_vehicules.json";
    FILE *fp = fopen(filename, "r");
    char line[1000];
    int count = 0;

    if (fp == NULL) {
        printf("Erreur lors de l'ouverture du fichier %s\n", filename);
        exit(EXIT_FAILURE);
    }

    while (fgets(line, sizeof(line), fp)) {
        if (strstr(line, "\"nom\"")) {
            count++;
            if (count == i) {
                char *name_start = strstr(line, ":");
                char *name_end = strstr(name_start, "\",");
                int name_length = name_end - name_start - 3;
                char *name = malloc(name_length + 1);
                strncpy(name, name_start + 3, name_length);
                name[name_length] = '\0';
                fclose(fp);
                return name;
            }
        }
    }

    fclose(fp);
    return NULL;
}

char* consommation_simulation(int i){
    char *filename = "../donnees_vehicules.json";
    FILE *fp = fopen(filename, "r");
    char line[1000];
    int count = 0;

    if (fp == NULL) {
        printf("Erreur lors de l'ouverture du fichier %s\n", filename);
        exit(EXIT_FAILURE);
    }

    while (fgets(line, sizeof(line), fp)) {
        if (strstr(line, "\"consommation\"")) {
            count++;
            if (count == i) {
                char *name_start = strstr(line, ":");
                char *name_end = strstr(name_start, "\",");
                int name_length = name_end - name_start - 3;
                char *name = malloc(name_length + 1);
                strncpy(name, name_start + 3, name_length);
                name[name_length] = '\0';
                fclose(fp);
                return name;
            }
        }
    }

    fclose(fp);
    return NULL;
}

char* capacite_simulation(int i){
    char *filename = "../donnees_vehicules.json";
    FILE *fp = fopen(filename, "r");
    char line[1000];
    int count = 0;

    if (fp == NULL) {
        printf("Erreur lors de l'ouverture du fichier %s\n", filename);
        exit(EXIT_FAILURE);
    }

    while (fgets(line, sizeof(line), fp)) {
        if (strstr(line, "\"capacite\"")) {
            count++;
            if (count == i) {
                char *name_start = strstr(line, ":");
                char *name_end = strstr(name_start, "\",");
                int name_length = name_end - name_start - 3;
                char *name = malloc(name_length + 1);
                strncpy(name, name_start + 3, name_length);
                name[name_length] = '\0';
                fclose(fp);
                return name;
            }
        }
    }

    fclose(fp);
    return NULL;
}

char* nomPort_simulation(int i){
    char *filename = "../donnees_vehicules.json";
    FILE *fp = fopen(filename, "r");
    char line[1000];
    int count = 0;

    if (fp == NULL) {
        printf("Erreur lors de l'ouverture du fichier %s\n", filename);
        exit(EXIT_FAILURE);
    }

    while (fgets(line, sizeof(line), fp)) {
        if (strstr(line, "\"port de charge\"")) {
            count++;
            if (count == i) {
                char *name_start = strstr(line, ":");
                char *name_end = strstr(name_start, "\",");
                int name_length = name_end - name_start - 3;
                char *name = malloc(name_length + 1);
                strncpy(name, name_start + 3, name_length);
                name[name_length] = '\0';
                fclose(fp);
                return name;
            }
        }
    }

    fclose(fp);
    return NULL;
}

char* nomPortRapide_simulation(int i){
    char *filename = "../donnees_vehicules.json";
    FILE *fp = fopen(filename, "r");
    char line[1000];
    int count = 0;

    if (fp == NULL) {
        printf("Erreur lors de l'ouverture du fichier %s\n", filename);
        exit(EXIT_FAILURE);
    }

    while (fgets(line, sizeof(line), fp)) {
        if (strstr(line, "\"port de charge rapide\"")) {
            count++;
            if (count == i) {
                char *name_start = strstr(line, ":");
                char *name_end = strstr(name_start, "\",");
                int name_length = name_end - name_start - 3;
                char *name = malloc(name_length + 1);
                strncpy(name, name_start + 3, name_length);
                name[name_length] = '\0';
                fclose(fp);
                return name;
            }
        }
    }

    fclose(fp);
    return NULL;
}

char* vCharge_simulation(int i){
    char *filename = "../donnees_vehicules.json";
    FILE *fp = fopen(filename, "r");
    char line[1000];
    int count = 0;

    if (fp == NULL) {
        printf("Erreur lors de l'ouverture du fichier %s\n", filename);
        exit(EXIT_FAILURE);
    }

    while (fgets(line, sizeof(line), fp)) {
        if (strstr(line, "\"vitesse de charge\"")) {
            count++;
            if (count == i) {
                char *name_start = strstr(line, ":");
                char *name_end = strstr(name_start, "\",");
                int name_length = name_end - name_start - 3;
                char *name = malloc(name_length + 1);
                strncpy(name, name_start + 3, name_length);
                name[name_length] = '\0';
                fclose(fp);
                return name;
            }
        }
    }

    fclose(fp);
    return NULL;
}

char* vChargeRapide_simulation(int i){
    char *filename = "../donnees_vehicules.json";
    FILE *fp = fopen(filename, "r");
    char line[1000];
    int count = 0;

    if (fp == NULL) {
        printf("Erreur lors de l'ouverture du fichier %s\n", filename);
        exit(EXIT_FAILURE);
    }

    while (fgets(line, sizeof(line), fp)) {
        if (strstr(line, "\"vitesse de charge rapide\"")) {
            count++;
            if (count == i) {
                char *name_start = strstr(line, ":");
                char *name_end = strstr(name_start, "\"\n");
                int name_length = name_end - name_start - 3;
                char *name = malloc(name_length + 1);
                strncpy(name, name_start + 3, name_length);
                name[name_length] = '\0';
                fclose(fp);
                return name;
            }
        }
    }

    fclose(fp);
    return NULL;
}

void ajoutTrajet(voiture_simulation* vehicule, long* dijkstra){
    vehicule->dijkstra=list_create();
    for (long i=1; i <= dijkstra[0]; i++){
        list_append(vehicule->dijkstra, dijkstra[i]);
    }
}

void avance(voiture_simulation* vehicule){
    depile(vehicule->dijkstra);
}



