#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "simulation_vehiculejson.h"

voiture* newVoiture(int i){
    voiture* vehicule = malloc(sizeof(voiture)+3*100*sizeof(char));
    vehicule->nom = nomVehicule(1);
    vehicule->capa = capacite(1);
    vehicule->conso = consommation(1);
    vehicule-> nport = nomPort(1);
    vehicule->nportrap = nomPortRapide(1);
    vehicule->vchar = vCharge(i);
    vehicule->vchargerap = vChargeRapide(i);
    vehicule->dijkstra = list_create();
    return vehicule;
}

void free_voiture(voiture* vehicule) {
    free(vehicule->nom);
    free(vehicule->nport);
    free(vehicule->nportrap);
    free(vehicule->capa);
    free(vehicule->conso);
    free(vehicule->vchar);
    free(vehicule->vchargerap);
    list_destroy(vehicule->dijkstra);
    free(vehicule);
}



char* nomVehicule(int i) {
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

char* consommation(int i){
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

char* capacite(int i){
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

char* nomPort(int i){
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

char* nomPortRapide(int i){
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

char* vCharge(int i){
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

char* vChargeRapide(int i){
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

void ajoutTrajet(voiture* vehicule, long* dijkstra){
    for (long i=1; i <= dijkstra[0]; i++){
        list_append(vehicule->dijkstra, dijkstra[i]);
    }
}

void avance(voiture* vehicule){
    depile(vehicule->dijkstra);
}



