#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

#include "stationjson.h"

char** tableauStations() {
    char *filename = "../consolidation-etalab-schema-irve-statique-v-2.2.0-20230324.json";
    FILE *fp = fopen(filename, "r");
    char line[1000];
    int count = 0;
    char** tableau = malloc(488187*sizeof(char*)); 

    if (fp == NULL) {
        printf("Erreur lors de l'ouverture du fichier %s\n", filename);
        exit(EXIT_FAILURE);
    }

    int part=488187/100;//on partitionne pour avoir des pourcentages d'avancement
    int c=1;
    printf("\n");
    while (fgets(line, sizeof(line), fp)) {
        if (count==c*part){
            printf("\033[1A");
            printf("%d%% Récuperation des données\n",c);//on print l'avancement
            c++;
        }
        if (strstr(line, "\"nom_station\"")) {
            char *name_start = strstr(line, ":");
            char *name_end = strstr(name_start, "\",");
            int name_length = name_end - name_start - 3;
            char *name = malloc(name_length + 1);
            strncpy(name, name_start + 3, name_length);
            name[name_length] = '\0';
            tableau[count]=name;
            count++;
        }

        if (strstr(line, "\"nbre_pdc\"")) {
            char *pdc_start = strstr(line, ":");
            char *pdc_end = strstr(pdc_start, "\",");
            int pdc_length = pdc_end - pdc_start - 3;
            char *pdc = malloc(pdc_length + 1);
            strncpy(pdc, pdc_start + 3, pdc_length);
            pdc[pdc_length] = '\0';
            tableau[count]=pdc; 
            count++;  
        }
    
        if (strstr(line, "\"prise_type_ef\"")) {
            char *ef_start = strstr(line, ":");
            char *ef_end = strstr(ef_start, "\",");
            int ef_length = ef_end - ef_start - 3;
            char *ef = malloc(ef_length + 1);
            strncpy(ef, ef_start + 3, ef_length);
            ef[ef_length] = '\0';
            tableau[count]=ef;
            count++;
        }

        if (strstr(line, "\"prise_type_2\"")) {
            char *deux_start = strstr(line, ":");
            char *deux_end = strstr(deux_start, "\",");
            int deux_length = deux_end - deux_start - 3;
            char *deux = malloc(deux_length + 1);
            strncpy(deux, deux_start + 3, deux_length);
            deux[deux_length] = '\0';
            tableau[count]=deux;
            count++;
        }

        if (strstr(line, "\"prise_type_combo_ccs\"")) {
            char *ccs_start = strstr(line, ":");
            char *ccs_end = strstr(ccs_start, "\",");
            int ccs_length = ccs_end - ccs_start - 3;
            char *ccs = malloc(ccs_length + 1);
            strncpy(ccs, ccs_start + 3, ccs_length);
            ccs[ccs_length] = '\0';
            tableau[count]=ccs;
            count++;
        }

        if (strstr(line, "\"prise_type_chademo\"")) {
            char *chademo_start = strstr(line, ":");
            char *chademo_end = strstr(chademo_start, "\",");
            int chademo_length = chademo_end - chademo_start - 3;
            char *chademo = malloc(chademo_length + 1);
            strncpy(chademo, chademo_start + 3, chademo_length);
            chademo[chademo_length] = '\0';
            tableau[count]=chademo;
            count++;
        }

        if (strstr(line, "\"prise_type_autre\"")) {
            char *autre_start = strstr(line, ":");
            char *autre_end = strstr(autre_start, "\",");
            int autre_length = autre_end - autre_start - 3;
            char *autre = malloc(autre_length + 1);
            strncpy(autre, autre_start + 3, autre_length);
            autre[autre_length] = '\0';
            tableau[count]=autre;
            count++;
        }

        if (strstr(line, "\"consolidated_longitude\"")) {
            char *longi_start = strstr(line, ":");
            char *longi_end = strstr(longi_start, ",");
            int longi_length = longi_end - longi_start;
            char *longi = malloc(longi_length + 1);
            strncpy(longi, longi_start + 2, longi_length - 2);
            longi[longi_length - 2] = '\0';
            tableau[count]=longi;
            count++;
        }
    

        if (strstr(line, "\"consolidated_latitude\"")) {
            char *lati_start = strstr(line, ":");
            char *lati_end = strstr(lati_start, ",");
            int lati_length = lati_end - lati_start;
            char *lati = malloc(lati_length + 1);
            strncpy(lati, lati_start + 2, lati_length - 2);
            lati[lati_length - 2] = '\0';
            tableau[count]=lati;
            count++;
        }
    }
    printf("%d\n", count);
    printf("\n");
    return tableau;
}


char** tableauSansDoublons(char** tableauStations){
    char** vraiTableau = malloc(156915*sizeof(char*)); 
    int compteur = 9;
    bool flag = false;
    for(int i=0; i< 156915;i++){
        vraiTableau[i]="Walibi";
    }
    for(int i=0; i<9; i++){
        vraiTableau[i]=tableauStations[i];
    }
    int part=488187/900;//on partitionne pour avoir des pourcentages d'avancement
    int c=1;
    for(int i=0; i < 488187; i=i+9){ 
        if (i==(int)(c*part)*9){
            printf("\033[1A");
            printf("%d%% Suppression des doublons\n",c);//on print l'avancement
            c++;
        }
        for(int j=0; j < compteur; j=j+9){
            if((strcmp(tableauStations[i],vraiTableau[j])==0)&&((strcmp(tableauStations[i+8],vraiTableau[j+8])==0)&&(strcmp(tableauStations[i+7],vraiTableau[j+7])==0))){
                flag = true;
                break;
            }
        }
        if(flag==false){
            for(int k = 0; k<9; k++){
            vraiTableau[compteur+k]=tableauStations[i+k];
            } 
            compteur=compteur+9;  
        }
        flag = false;
    }
    printf("%i\n",compteur);
    return vraiTableau;
}


/*unsigned long djbhash(char* str) {  //djb hash
    unsigned long hash = 5381;
    int c;

    while ((c = *str++)) {
        hash = ((hash << 5) + hash) + c;
    }
    return hash;
}

char** tableauSansDoublons(char** tableauStations) {
    char** vraiTableau = malloc(138474 * sizeof(char*));
    int compteur = 0;
    bool flag = false;
    unsigned long* hashTable = calloc(138510,sizeof(unsigned long));

    for(int i=0; i< 138474;i++){
        vraiTableau[i]="Walibi";
    }

    for (int i=0; i<9; i++) {
        vraiTableau[i] = tableauStations[i];
    }

    int part=488187/900;//on partitionne pour avoir des pourcentages d'avancement
    int c=1;

    for (int i = 0; i < 488187; i += 9) {
        if (i==(int)(c*part)*9){
            printf("\033[1A");
            printf("%d%% Suppression des doublons\n",c);//on print l'avancement
            c++;
        }
        char* currentStation = tableauStations[i];
        unsigned long hash = djbhash(currentStation);
        int index = hash % 138510;

        if (hashTable[index] != hash) {
            for (int j = 0; j < compteur; j += 9) {
                if ((strcmp(tableauStations[i],vraiTableau[j])==0)&&(strcmp(tableauStations[i+8], vraiTableau[j+8])==0)&&(strcmp(tableauStations[i+7],vraiTableau[j+7])==0)){
                    flag = true;
                    break;
                }
            }
            if (flag == false) {
                for (int k=0; k<9; k++) {
                    vraiTableau[compteur+k] = tableauStations[i+k];
                }
                compteur +=9;
            }
            flag = false;
            hashTable[index] = hash;
        }
    }

    free(hashTable);
    printf("%i\n",compteur);
    return vraiTableau;
}*/

char* nomStation(int i, char** tableau) {
    if (i==0) {
        return tableau[i];
    } else {
        return tableau[i*9];
        }
} 

char* nbpdc(int i, char** tableau) {
    if (i==0) {
        return tableau[i+1];
    } else {
        return tableau[i*9+1];
        }
}

char* priseEF(int i, char** tableau) {
    if (i==0) {
        return tableau[i+2];
    } else {
        return tableau[i*9+2];
        }
}

char* prise2(int i, char** tableau) {
    if (i==0) {
        return tableau[i+3];
    } else {
        return tableau[i*9+3];
        }
}

char* priseCCS(int i, char** tableau) {
    if (i==0) {
        return tableau[i+4];
    } else {
        return tableau[i*9+4];
        }
}

char* priseChademo(int i, char** tableau) {
    if (i==0) {
        return tableau[i+5];
    } else {
        return tableau[i*9+5];
        }
}

char* priseAutre(int i, char** tableau) {
    if (i==0) {
        return tableau[i+6];
    } else {
        return tableau[i*9+6];
        }
}
char* longitude(int i, char** tableau) {
    if (i==0) {
        return tableau[i+7];
    } else {
        return tableau[i*9+7];
        }
}

char* latitude(int i, char** tableau) {
    if (i==0) {
        return tableau[i+8];
    } else {
        return tableau[i*9+8];
        }
}

void freetab(char** tableau) {
    for (int i=0; i<488187; i++){
        free(tableau[i]);
    }
    free(tableau);
}

bool appartient(char** tableau, char* name, int count){
    for(int i = 0; i <count/9; i++){
        if(strcmp(name,tableau[9*i])){
            return true;
        }
    }
    return false;
}

