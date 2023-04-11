#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "longitude.h"

char* longitude(int i) {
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
        ligneVoulue = 9;
    } else {
        ligneVoulue = 9 + 62*(i-1);
    }
    int ligneActuelle = 1;
    char *retourFget2;

    fichier = fopen("../consolidation-etalab-schema-irve-statique-v-2.2.0-20230324.json", "r");
    if (fichier == NULL) {
        printf("Erreur lors de l'ouverture du fichier");
        exit(EXIT_FAILURE);
    }

    retourFget2 = fgets(read, 1024, fichier);
    while (retourFget2 != NULL) {
        if (ligneActuelle == ligneVoulue) {
            int debut;
            int debutCopie = 10;
            int longueur = strlen(retourFget2);
            int finCopie = 18;
            int j = 0;
            char* longi;
            longi = malloc(1);
            for (debut = 0; debut < longueur; debut ++) {
                if (debut >= debutCopie) {
                    if (debut <= finCopie) {
                        longi[j] = retourFget2[debut];
                        j++;
                    }
                }
            }
            longi[j] = 0;
            return(longi);
            
        }
        ligneActuelle++;
        retourFget2 = fgets(read, 1024, fichier);
    }

    if (ligne) {
        free(ligne);
    }

    fclose(fichier);
    return 0;
}

int main(void) {
    printf(longitude(7));
}

