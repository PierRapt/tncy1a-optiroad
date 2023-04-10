#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "cJSON.h"
#include "stationsgeojson.h"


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

