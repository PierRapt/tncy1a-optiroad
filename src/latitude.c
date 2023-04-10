#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "cJSON.h"
#include "latitude.h"


int latitude(int i) {
    if (i <= 0) {
        printf("Le numéro de station est un entier strictement positif");
        exit(EXIT_FAILURE);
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
    char *retourFget3;

    fichier = fopen("../consolidation-etalab-schema-irve-statique-v-2.2.0-20230324.json", "r");
    if (fichier == NULL) {
        printf("Erreur lors de l'ouverture du fichier");
        exit(EXIT_FAILURE);
    }

    retourFget3 = fgets(read, 1024, fichier);
    while (retourFget3 != NULL) {
        if (ligneActuelle == ligneVoulue) {
            //printf("%s\n",retourFget3);
            int debut;
            int debutCopie = 10;
            int longueur = strlen(retourFget3);
            //printf("%d", longueur);
            int finCopie = longueur - 2;
            int j = 0;
            char lati[150];
            for (debut = 0; debut < longueur; debut ++) {
                if (debut >= debutCopie) {
                    if (debut <= finCopie) {
                        lati[j] = retourFget3[debut];
                        //printf("%s\n",longi);
                        j++;
                        //printf("%d",j);
                    }
                }
            }
            printf("%s\n",lati);
            
        }
        ligneActuelle++;
        retourFget3 = fgets(read, 1024, fichier);
    }

    if (ligne) {
        free(ligne);
    }

    fclose(fichier);
    return 0;
}

