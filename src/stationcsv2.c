#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define nbLignesCSV 55805

void parseCSV(char *ligne, char **nom_station, double *coordonneesXY) {
    char *elementParcouru;
    int nbElementsParcourus = 0;

    elementParcouru = strtok(ligne, ","); // séparer les champs du csv
    while (elementParcouru != NULL && nbElementsParcourus < 15) {
        switch (nbElementsParcourus) {
            case 9:
                *nom_station = strdup(elementParcouru); // alloue de la mémoire à chaque extraction
                break;
            case 13:
                *coordonneesXY = atof(elementParcouru);
                break;
        }

        elementParcouru = strtok(NULL, ",");
        nbElementsParcourus++;
    }
}

int main() {
    char ligne[nbLignesCSV];
    char *nom_station;
    double coordonneesXY;

    FILE *fichier = fopen("../consolidation-etalab-schema-irve-statique-v-2.2.0-20230327.csv", "r");
    if (fichier == NULL) {
        printf("Erreur lors de l'ouverture du fichier");
        return EXIT_FAILURE;
    }

    while (fgets(ligne, nbLignesCSV, fichier) != NULL) {
        parseCSV(ligne, &nom_station, &coordonneesXY);
        printf("Nom: %s, Coordonnées %f\n", nom_station, coordonneesXY);
        free(nom_station);
    }

    fclose(fichier);

    return EXIT_SUCCESS;
}
