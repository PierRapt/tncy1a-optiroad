#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "station.h"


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
            int finCopie = longueur - 3;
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





char* latitude(int i) {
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
    char *retourFget3;

    fichier = fopen("../consolidation-etalab-schema-irve-statique-v-2.2.0-20230324.json", "r");
    if (fichier == NULL) {
        printf("Erreur lors de l'ouverture du fichier");
        exit(EXIT_FAILURE);
    }

    retourFget3 = fgets(read, 1024, fichier);
    while (retourFget3 != NULL) {
        if (ligneActuelle == ligneVoulue) {
            int debut;
            int debutCopie = 10;
            int longueur = strlen(retourFget3);
            int finCopie = longueur - 2;
            int j = 0;
            char* lati;
            lati = malloc(1);
            for (debut = 0; debut < longueur; debut ++) {
                if (debut >= debutCopie) {
                    if (debut <= finCopie) {
                        lati[j] = retourFget3[debut];
                        j++;
                    }
                }
            }
            lati[j] = 0;
            return(lati);
            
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



char* nbPortsdeCharge(int i) {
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
        ligneVoulue = 28;
    } else {
        ligneVoulue = 28 + 62*(i-1);
    }
    int ligneActuelle = 1;
    char *retourFget4;

    fichier = fopen("../consolidation-etalab-schema-irve-statique-v-2.2.0-20230324.json", "r");
    if (fichier == NULL) {
        printf("Erreur lors de l'ouverture du fichier");
        exit(EXIT_FAILURE);
    }

    retourFget4 = fgets(read, 1024, fichier);
    while (retourFget4 != NULL) {
        if (ligneActuelle == ligneVoulue) {
            int debut;
            int debutCopie = 21;
            int longueur = strlen(retourFget4);
            int finCopie = longueur - 4;
            int j = 0;
            char* nbpdc;
            nbpdc = malloc(1);
            for (debut = 0; debut < longueur; debut ++) {
                if (debut >= debutCopie) {
                    if (debut <= finCopie) {
                        nbpdc[j] = retourFget4[debut];
                        j++;
                    }
                }
            }
            nbpdc[j] = 0;
            return(nbpdc);
            
        }
        ligneActuelle++;
        retourFget4 = fgets(read, 1024, fichier);
    }

    if (ligne) {
        free(ligne);
    }

    fclose(fichier);
    return 0;
}


char* possedeUnePriseEF(int i) {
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
        ligneVoulue = 32;
    } else {
        ligneVoulue = 32 + 62*(i-1);
    }
    int ligneActuelle = 1;
    char *retourFget5;

    fichier = fopen("../consolidation-etalab-schema-irve-statique-v-2.2.0-20230324.json", "r");
    if (fichier == NULL) {
        printf("Erreur lors de l'ouverture du fichier");
        exit(EXIT_FAILURE);
    }

    retourFget5 = fgets(read, 1024, fichier);
    while (retourFget5 != NULL) {
        if (ligneActuelle == ligneVoulue) {
            int debut;
            int debutCopie = 26;
            int longueur = strlen(retourFget5);
            int finCopie = longueur - 4;
            int j = 0;
            char* priseEF;
            priseEF = malloc(1);
            for (debut = 0; debut < longueur; debut ++) {
                if (debut >= debutCopie) {
                    if (debut <= finCopie) {
                        priseEF[j] = retourFget5[debut];
                        j++;
                    }
                }
            }
            priseEF[j] = 0;
            return(priseEF);
            
        }
        ligneActuelle++;
        retourFget5 = fgets(read, 1024, fichier);
    }

    if (ligne) {
        free(ligne);
    }

    fclose(fichier);
    return 0;
}



char* possedeUnePrise2(int i) {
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
        ligneVoulue = 33;
    } else {
        ligneVoulue = 33 + 62*(i-1);
    }
    int ligneActuelle = 1;
    char *retourFget6;

    fichier = fopen("../consolidation-etalab-schema-irve-statique-v-2.2.0-20230324.json", "r");
    if (fichier == NULL) {
        printf("Erreur lors de l'ouverture du fichier");
        exit(EXIT_FAILURE);
    }

    retourFget6 = fgets(read, 1024, fichier);
    while (retourFget6 != NULL) {
        if (ligneActuelle == ligneVoulue) {
            int debut;
            int debutCopie = 25;
            int longueur = strlen(retourFget6);
            int finCopie = longueur - 4;
            int j = 0;
            char* prise2;
            prise2 = malloc(1);
            for (debut = 0; debut < longueur; debut ++) {
                if (debut >= debutCopie) {
                    if (debut <= finCopie) {
                        prise2[j] = retourFget6[debut];
                        j++;
                    }
                }
            }
            prise2[j] = 0;
            return(prise2);
            
        }
        ligneActuelle++;
        retourFget6 = fgets(read, 1024, fichier);
    }

    if (ligne) {
        free(ligne);
    }

    fclose(fichier);
    return 0;
}



char* possedeUnePriseComboCCS(int i) {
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
        ligneVoulue = 34;
    } else {
        ligneVoulue = 34 + 62*(i-1);
    }
    int ligneActuelle = 1;
    char *retourFget7;

    fichier = fopen("../consolidation-etalab-schema-irve-statique-v-2.2.0-20230324.json", "r");
    if (fichier == NULL) {
        printf("Erreur lors de l'ouverture du fichier");
        exit(EXIT_FAILURE);
    }

    retourFget7 = fgets(read, 1024, fichier);
    while (retourFget7 != NULL) {
        if (ligneActuelle == ligneVoulue) {
            int debut;
            int debutCopie = 25;
            int longueur = strlen(retourFget7);
            int finCopie = longueur - 4;
            int j = 0;
            char* prisecombo;
            prisecombo = malloc(1);
            for (debut = 0; debut < longueur; debut ++) {
                if (debut >= debutCopie) {
                    if (debut <= finCopie) {
                        prisecombo[j] = retourFget7[debut];
                        j++;
                    }
                }
            }
            prisecombo[j] = 0;
            return(prisecombo);
            
        }
        ligneActuelle++;
        retourFget7 = fgets(read, 1024, fichier);
    }

    if (ligne) {
        free(ligne);
    }

    fclose(fichier);
    return 0;
}


char* possedeUnePriseChademo(int i) {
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
        ligneVoulue = 35;
    } else {
        ligneVoulue = 35 + 62*(i-1);
    }
    int ligneActuelle = 1;
    char *retourFget8;

    fichier = fopen("../consolidation-etalab-schema-irve-statique-v-2.2.0-20230324.json", "r");
    if (fichier == NULL) {
        printf("Erreur lors de l'ouverture du fichier");
        exit(EXIT_FAILURE);
    }

    retourFget8 = fgets(read, 1024, fichier);
    while (retourFget8 != NULL) {
        if (ligneActuelle == ligneVoulue) {
            int debut;
            int debutCopie = 25;
            int longueur = strlen(retourFget8);
            int finCopie = longueur - 4;
            int j = 0;
            char* prisechademo;
            prisechademo = malloc(1);
            for (debut = 0; debut < longueur; debut ++) {
                if (debut >= debutCopie) {
                    if (debut <= finCopie) {
                        prisechademo[j] = retourFget8[debut];
                        j++;
                    }
                }
            }
            prisechademo[j] = 0;
            return(prisechademo);
            
        }
        ligneActuelle++;
        retourFget8 = fgets(read, 1024, fichier);
    }

    if (ligne) {
        free(ligne);
    }

    fclose(fichier);
    return 0;
}


char* possedeUnePriseAutre(int i) {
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
        ligneVoulue = 36;
    } else {
        ligneVoulue = 36 + 62*(i-1);
    }
    int ligneActuelle = 1;
    char *retourFget9;

    fichier = fopen("../consolidation-etalab-schema-irve-statique-v-2.2.0-20230324.json", "r");
    if (fichier == NULL) {
        printf("Erreur lors de l'ouverture du fichier");
        exit(EXIT_FAILURE);
    }

    retourFget9 = fgets(read, 1024, fichier);
    while (retourFget9 != NULL) {
        if (ligneActuelle == ligneVoulue) {
            int debut;
            int debutCopie = 25;
            int longueur = strlen(retourFget9);
            int finCopie = longueur - 4;
            int j = 0;
            char* priseautre;
            priseautre = malloc(1);
            for (debut = 0; debut < longueur; debut ++) {
                if (debut >= debutCopie) {
                    if (debut <= finCopie) {
                        priseautre[j] = retourFget9[debut];
                        j++;
                    }
                }
            }
            priseautre[j] = 0;
            return(priseautre);
            
        }
        ligneActuelle++;
        retourFget9 = fgets(read, 1024, fichier);
    }

    if (ligne) {
        free(ligne);
    }

    fclose(fichier);
    return 0;
}

