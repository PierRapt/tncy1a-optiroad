#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "vehiculejson.h"

voiture* newVoiture(int i){
    voiture* voiture = malloc(sizeof(voiture)+3*100*sizeof(char));
    voiture->nom = nomVehicule(1);
    voiture->capa = atoi(capacite(1));
    voiture->conso = atoi(consommation(1));
    voiture-> nport = nomPort(1);
    voiture->nportrap = nomPortRapide(1);
    voiture->vchar = atoi(vCharge(i));
    voiture->vchargerap = atoi(vChargeRapide(i));
    return voiture;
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
