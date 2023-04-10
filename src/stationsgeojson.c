#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "cJSON.h"
#include "stationsgeojson.h"


int nomStation(int i) {
    if (i <= 0) {
        printf("Le numéro de station est un entier strictement positif");
        return 1;
    }

    FILE *fichier;
    char *ligne = NULL;
    size_t len = 0;
    char read[1024];
    int ligneVoulue;
    if (i==1) {
        ligneVoulue = 23;
    } else {
        ligneVoulue = 23 + 62*(i-1);
    }
    int ligneActuelle = 1;
    cJSON *root = NULL;
    char *retourFget;

    fichier = fopen("../consolidation-etalab-schema-irve-statique-v-2.2.0-20230324.json", "r");
    if (fichier == NULL) {
        printf("Erreur lors de l'ouverture du fichier");
        return 1;
    }

    retourFget = fgets(read, 1024, fichier);
    while (retourFget != NULL) {
        if (ligneActuelle == ligneVoulue) {
            printf("%s\n",retourFget);
            root = cJSON_Parse(read);
            if (!root) {
                printf("Erreur lors du parsing du JSON");
                fclose(fichier);
                    return 1;
            }

            cJSON *nom_station = cJSON_GetObjectItemCaseSensitive(root, "nom_station");
            //if (!cJSON_IsString(nom_station)) {
              //  printf("Erreur: nom_station n'est pas un string\n");
              //  printf("%s",nom_station);
              //  cJSON_Delete(root);
              //  fclose(fichier);
              //  return 1;
            //}

            const char *nom_station_str = cJSON_GetStringValue(nom_station);
            printf("%s\n", nom_station_str);
        }
        ligneActuelle++;
        retourFget = fgets(read, 1024, fichier);
    }

    if (ligne) {
        free(ligne);
    }

    fclose(fichier);
    return 0;
}

int longitude(int i) {
    if (i <= 0) {
        printf("Le numéro de station est un entier strictement positif");
        return 1;
    }

    FILE *fichier;
    char *ligne = NULL;
    size_t len = 0;
    char read[1024];
    int ligneVoulue;
    if (i==1) {
        ligneVoulue = 9;
    } else {
        ligneVoulue = 9 + 62*(i-1);
    }
    int ligneActuelle = 1;
    cJSON *root = NULL;
    char *retourFget;

    fichier = fopen("../consolidation-etalab-schema-irve-statique-v-2.2.0-20230324.json", "r");
    if (fichier == NULL) {
        printf("Erreur lors de l'ouverture du fichier");
        return 1;
    }

    retourFget = fgets(read, 1024, fichier);
    while (retourFget != NULL) {
        if (ligneActuelle == ligneVoulue) {
            //char *end;
            //double retour = strtod(retourFget, &end);
            double valeur;
            sscanf(read, "%lf \n", &valeur);
            //printf("%s\n",retourFget);
            root = cJSON_Parse(read);
            if (!root) {
                printf("Erreur lors du parsing du JSON");
                fclose(fichier);
                    return 1;
            }

            cJSON *nom_station = cJSON_GetObjectItemCaseSensitive(root, "nom_station");
            //if (!cJSON_IsString(nom_station)) {
              //  printf("Erreur: nom_station n'est pas un string\n");
              //  printf("%s",nom_station);
              //  cJSON_Delete(root);
              //  fclose(fichier);
              //  return 1;
            //}

            const char *nom_station_str = cJSON_GetStringValue(nom_station);
            printf("%s\n", nom_station_str);
        }
        ligneActuelle++;
        retourFget = fgets(read, 1024, fichier);
    }

    if (ligne) {
        free(ligne);
    }

    fclose(fichier);
    return 0;
}

int latitude(int i) {
    if (i <= 0) {
        printf("Le numéro de station est un entier strictement positif");
        return 1;
    }

    FILE *fichier;
    char *ligne = NULL;
    size_t len = 0;
    char read[1024];
    int ligneVoulue;
    if (i==1) {
        ligneVoulue = 10;
    } else {
        ligneVoulue = 10 + 62*(i-1);
    }
    int ligneActuelle = 1;
    cJSON *root = NULL;
    char *retourFget;

    fichier = fopen("../consolidation-etalab-schema-irve-statique-v-2.2.0-20230324.json", "r");
    if (fichier == NULL) {
        printf("Erreur lors de l'ouverture du fichier");
        return 1;
    }

    retourFget = fgets(read, 1024, fichier);
    while (retourFget != NULL) {
        if (ligneActuelle == ligneVoulue) {
            printf("%s\n",retourFget);
            
        }
        ligneActuelle++;
        retourFget = fgets(read, 1024, fichier);
    }

    if (ligne) {
        free(ligne);
    }

    fclose(fichier);
    return 0;
}


