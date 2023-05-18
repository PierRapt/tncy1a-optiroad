#include <stdbool.h>

#ifndef __STATION_H__
#define __STATION_H__

//typedef struct station {
  //  char* nom;
    //double longitude;
    //double latitude;
    //int nbpdc;
    //bool priseEF;
    //bool prise2;
    //bool priseCOMBOCCS;
    //bool priseCHADEMO;
    //bool priseAutre;
//}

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

char** tableauSansDoublons(char** tableauStations);
#endif
