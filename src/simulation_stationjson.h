#include <stdbool.h>
#include "linked_list_voiture.h"

#ifndef __SIMULATION_STATION_H__
#define __SIMULATION_STATION_H__

typedef struct station {
  char* nom;
  //double longitude;
  //double latitude;
  int nbpdc; //nombre de ports total
  //bool priseEF;
  //bool prise2;
  //bool priseCOMBOCCS;
  //bool priseCHADEMO;
  //bool priseAutre;
  int nbp_occupe; //nombre de prises occupees
  linked_list_voiture_simulation_t* file_d_attente; 
} station;

typedef struct tab_station{
  station** stations;
  int taille;
}tab_station;

char** tableauStations_simulation();

char* nomStation_simulation(int i, char** tableau);

char* nbpdc_simulation(int i, char** tableau);

char* priseEF_simulation(int i, char** tableau);

char* prise2_simulation(int i, char** tableau);

char* priseCCS_simulation(int i, char** tableau);

char* priseChademo_simulation(int i, char** tableau);

char* priseAutre_simulation(int i, char** tableau);

char* longitude_simulation(int i, char** tableau);

char* latitude_simulation(int i, char** tableau);

void freetab_simulation(char** tableau, char** tableauSansDoublon);

bool appartient_simulation(char** tableau, char* name, int count);

char** tableauSansDoublons_simulation(char** tableauStations, double latmin, double latmax, double longmin, double longmax);

tab_station* tab_station_create(char** tabStations);

station* create_station(int i, char** tab);

void empile(station* s, voiture_simulation* vehicule);

voiture_simulation* depile_file(station* s);

void freeStation(station* s);

void free_tab_station(tab_station* tab);

#endif
