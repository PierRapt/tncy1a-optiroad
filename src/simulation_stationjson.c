#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

#include "simulation_stationjson.h"

char** tableauStations_simulation() {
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
    //printf("%d\n", count);
    printf("\n");
    return tableau;
}

char** tableauSansDoublons_simulation(char** tableauStations, double lat1, double long1, double lat2, double long2){
    float latmin, latmax, longmin, longmax;
    if(lat1<lat2){
        latmin=lat1;
        latmax=lat2;
    }
    else{
        latmin=lat2;
        latmax=lat1;
    }
    if(long1<long2){
        longmin=long1;
        longmax=long2;
    }
    else{
        longmin=long2;
        longmax=long1;
    }
    char** vraiTableau = malloc(157086*sizeof(char)*100+128+1); 
    int compteur = 1;
    bool flag = false;
    for(int i=0; i< 157086+16+1;i++){
        vraiTableau[i]="Walibi";
    }
    int part=488187/900;//on partitionne pour avoir des pourcentages d'avancement
    int c=1;
    for(int i=0; i < 488187; i=i+9){
        if (i==(int)(c*part)*9){
            printf("\033[1A");
            printf("%d%% Suppression des doublons\n",c);//on print l'avancement
            c++;
        }
        if(atof(tableauStations[i+8])>latmin && atof(tableauStations[i+8])<latmax && atof(tableauStations[i+7])>longmin && atof(tableauStations[i+7])<longmax){
            for(int j=1; j < compteur; j=j+9){
                if((strcmp(tableauStations[i],vraiTableau[j])==0)&&(strcmp(tableauStations[i+8],vraiTableau[j+8])==0)&&(strcmp(tableauStations[i+7],vraiTableau[j+7])==0)){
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
    }
    //printf("compteur :%i\n",compteur);
    char* taille=malloc(sizeof(char)*20);
    sprintf(taille, "%d", compteur/9);
    vraiTableau[0]=taille;
    //printf("taille :%s\n",vraiTableau[0]);
    return vraiTableau;
}


char* nomStation_simulation(int i, char** tableau) {
    if (i==0) {
        return tableau[i+1];
    } else {
        return tableau[i*9+1];
        }
} 

char* nbpdc_simulation(int i, char** tableau) {
    if (i==0) {
        return tableau[i+1+1];
    } else {
        return tableau[i*9+1+1];
        }
}

char* priseEF_simulation(int i, char** tableau) {
    if (i==0) {
        return tableau[i+2+1];
    } else {
        return tableau[i*9+2+1];
        }
}

char* prise2_simulation(int i, char** tableau) {
    if (i==0) {
        return tableau[i+3];
    } else {
        return tableau[i*9+3];
        }
}

char* priseCCS_simulation(int i, char** tableau) {
    if (i==0) {
        return tableau[i+4+1];
    } else {
        return tableau[i*9+4+1];
        }
}

char* priseChademo_simulation(int i, char** tableau) {
    if (i==0) {
        return tableau[i+5];
    } else {
        return tableau[i*9+5];
        }
}

char* priseAutre_simulation(int i, char** tableau) {
    if (i==0) {
        return tableau[i+6+1];
    } else {
        return tableau[i*9+6+1];
        }
}
char* longitude_simulation(int i, char** tableau) {
    if (i==0) {
        return tableau[i+7+1];
    } else {
        return tableau[i*9+7+1];
        }
}

char* latitude_simulation(int i, char** tableau) {
    if (i==0) {
        return tableau[i+8+1];
    } else {
        return tableau[i*9+8+1];
        }
}

void freetab_simulation(char** tableau, char** tableauSansDoublon) {
    for (int i=0; i<488187; i++){
        free(tableau[i]);
    }
    free(tableau);
    free(tableauSansDoublon[0]);
    free(tableauSansDoublon);
}

bool appartient_simulation(char** tableau, char* name, int count){
    for(int i = 0; i <count/9; i++){
        if(strcmp(name,tableau[9*i+1])){
            return true;
        }
    }
    return false;
}

tab_station* tab_station_create(char** tabStations){
    int taille = atoi(tabStations[0]);
    tab_station* tab = malloc(sizeof(tab_station));
    tab->taille = taille;
    tab->stations=malloc(sizeof(station)*taille);
    for (int i=0; i<taille; i++){
        tab->stations[i] = create_station(i+1, tabStations);
    }
    return(tab);
}

station* create_station(int i, char** tab){
    station* s = malloc(sizeof(station));
    s->nom = nomStation_simulation(i, tab);
    s->nbpdc = atoi(nbpdc_simulation(i, tab));
    s->nbp_occupe = 0;
    s->file_d_attente = list_create_v();
    return s;
}

void empile(station* s, voiture_simulation* vehicule){
    list_append_v(s->file_d_attente, vehicule);
}

voiture_simulation* depile_file(station* s){
    return depile_v(s->file_d_attente);
}

void freeStation(station* s){
    list_destroy_v(s->file_d_attente);
    free(s);
}

void free_tab_station(tab_station* tab){
    for (int i=0; i<tab->taille; i++){
        freeStation(tab->stations[i]);
    }
    free(tab->stations);
    free(tab);
}
