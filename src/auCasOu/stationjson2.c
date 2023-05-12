#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//#include "stationjson.h"

char* nomStation(int i) {
    char *filename = "../consolidation-etalab-schema-irve-statique-v-2.2.0-20230324.json";
    FILE *fp = fopen(filename, "r");
    char line[1000];
    int count = 0;

    if (fp == NULL) {
        printf("Erreur lors de l'ouverture du fichier %s\n", filename);
        exit(EXIT_FAILURE);
    }

    while (fgets(line, sizeof(line), fp)) {
        if (strstr(line, "\"nom_station\"")) {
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

char* longitude(int i) {
    char *filename = "../consolidation-etalab-schema-irve-statique-v-2.2.0-20230324.json";
    FILE *fp = fopen(filename, "r");
    char line[1000];
    int count = 0;

    if (fp == NULL) {
        printf("Erreur lors de l'ouverture du fichier %s\n", filename);
        exit(EXIT_FAILURE);
    }

    while (fgets(line, sizeof(line), fp)) {
        if (strstr(line, "\"consolidated_longitude\"")) {
            count++;
            if (count == i) {
                char *name_start = strstr(line, ":");
                char *name_end = strstr(name_start, ",");
                int name_length = name_end - name_start;
                char *name = malloc(name_length + 1);
                strncpy(name, name_start + 2, name_length - 2);
                name[name_length - 2] = '\0';
                fclose(fp);
                return name;
            }
        }
    }

    fclose(fp);
    return NULL;
}

char* latitude(int i) {
    char *filename = "../consolidation-etalab-schema-irve-statique-v-2.2.0-20230324.json";
    FILE *fp = fopen(filename, "r");
    char line[1000];
    int count = 0;

    if (fp == NULL) {
        printf("Erreur lors de l'ouverture du fichier %s\n", filename);
        exit(EXIT_FAILURE);
    }

    while (fgets(line, sizeof(line), fp)) {
        if (strstr(line, "\"consolidated_latitude\"")) {
            count++;
            if (count == i) {
                char *name_start = strstr(line, ":");
                char *name_end = strstr(name_start, ",");
                int name_length = name_end - name_start;
                char *name = malloc(name_length + 1);// memory leak
                strncpy(name, name_start + 2, name_length - 2);
                name[name_length - 2] = '\0';
                fclose(fp);
                return name;
            }
        }
    }

    fclose(fp);
    return NULL;
}


char* nbpdc(int i) {
    char *filename = "../consolidation-etalab-schema-irve-statique-v-2.2.0-20230324.json";
    FILE *fp = fopen(filename, "r");
    char line[1000];
    int count = 0;

    if (fp == NULL) {
        printf("Erreur lors de l'ouverture du fichier %s\n", filename);
        exit(EXIT_FAILURE);
    }

    while (fgets(line, sizeof(line), fp)) {
        if (strstr(line, "\"nbre_pdc\"")) {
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

char* priseEF(int i) {
    char *filename = "../consolidation-etalab-schema-irve-statique-v-2.2.0-20230324.json";
    FILE *fp = fopen(filename, "r");
    char line[1000];
    int count = 0;

    if (fp == NULL) {
        printf("Erreur lors de l'ouverture du fichier %s\n", filename);
        exit(EXIT_FAILURE);
    }

    while (fgets(line, sizeof(line), fp)) {
        if (strstr(line, "\"prise_type_ef\"")) {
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

char* prise2(int i) {
    char *filename = "../consolidation-etalab-schema-irve-statique-v-2.2.0-20230324.json";
    FILE *fp = fopen(filename, "r");
    char line[1000];
    int count = 0;

    if (fp == NULL) {
        printf("Erreur lors de l'ouverture du fichier %s\n", filename);
        exit(EXIT_FAILURE);
    }

    while (fgets(line, sizeof(line), fp)) {
        if (strstr(line, "\"prise_type_2\"")) {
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

char* priseCCS(int i) {
    char *filename = "../consolidation-etalab-schema-irve-statique-v-2.2.0-20230324.json";
    FILE *fp = fopen(filename, "r");
    char line[1000];
    int count = 0;

    if (fp == NULL) {
        printf("Erreur lors de l'ouverture du fichier %s\n", filename);
        exit(EXIT_FAILURE);
    }

    while (fgets(line, sizeof(line), fp)) {
        if (strstr(line, "\"prise_type_combo_ccs\"")) {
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

char* priseChademo(int i) {
    char *filename = "../consolidation-etalab-schema-irve-statique-v-2.2.0-20230324.json";
    FILE *fp = fopen(filename, "r");
    char line[1000];
    int count = 0;

    if (fp == NULL) {
        printf("Erreur lors de l'ouverture du fichier %s\n", filename);
        exit(EXIT_FAILURE);
    }

    while (fgets(line, sizeof(line), fp)) {
        if (strstr(line, "\"prise_type_chademo\"")) {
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

char* priseAutre(int i) {
    char *filename = "../consolidation-etalab-schema-irve-statique-v-2.2.0-20230324.json";
    FILE *fp = fopen(filename, "r");
    char line[1000];
    int count = 0;

    if (fp == NULL) {
        printf("Erreur lors de l'ouverture du fichier %s\n", filename);
        exit(EXIT_FAILURE);
    }

    while (fgets(line, sizeof(line), fp)) {
        if (strstr(line, "\"prise_type_autre\"")) {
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

