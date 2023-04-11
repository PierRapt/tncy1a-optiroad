#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "nomStation.h"


char* nomStation(int i) {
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
        ligneVoulue = 23;
    } else {
        ligneVoulue = 23 + 62*(i-1);
    }
    int ligneActuelle = 1;
    char *retourFget;

    fichier = fopen("../consolidation-etalab-schema-irve-statique-v-2.2.0-20230324.json", "r");
    if (fichier == NULL) {
        printf("Erreur lors de l'ouverture du fichier");
        exit(EXIT_FAILURE);
    }

    retourFget = fgets(read, 1024, fichier);
    while (retourFget != NULL) {
        if (ligneActuelle == ligneVoulue) {
            int debut;
            int debutCopie = 24;
            int longueur = strlen(retourFget);
            int finCopie = longueur - 4;
            int j = 0;
            char* nom;
            nom = malloc(1);
            for (debut = 0; debut < longueur; debut ++) {
                if (debut >= debutCopie) {
                    if (debut <= finCopie) {
                        nom[j] = retourFget[debut];
                        j++;
                    }
                }
            }
            nom[j] = 0;
            return(nom);
            
        }
        ligneActuelle++;
        retourFget = fgets(read, 1024, fichier);
    }

    if (ligne) {
        free(ligne);
    }

    fclose(fichier);
    exit(EXIT_SUCCESS);
}

int main(void) {
    printf(nomStation(7));
}

