#include <stdbool.h>
#include "linked_list_voiture.h"

#ifndef __STATION_H__
#define __STATION_H__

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
  linked_list_voiture_t* file_d_attente; 
} station;

char** tableauStations();

char* nomStation(int i, char** tableau);

char* nbpdc(int i, char** tableau);

char* priseEF(int i, char** tableau);

char* prise2(int i, char** tableau);

char* priseCCS(int i, char** tableau);

char* priseChademo(int i, char** tableau);

char* priseAutre(int i, char** tableau);

char* longitude(int i, char** tableau);

char* latitude(int i, char** tableau);

void freetab(char** tableau);

bool appartient(char** tableau, char* name, int count);

char** tableauSansDoublons(char** tableauStations, double latmin, double latmax, double longmin, double longmax);

station* create_station(int i, char** tab);

void empile(station* s, voiture* vehicule);

void depile_file(station* s);

void freeStation(station* s);

#endif
