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



char* nomStation(int i);

char* longitude(int i);

char* latitude(int i);

char* nbPortsdeCharge(int i);

char* possedeUnePriseEF(int i);

char* possedeUnePrise2(int i);

char* possedeUnePriseComboCCS(int i);

char* possedeUnePriseChademo(int i);

char* possedeUnePriseAutre(int i);

#endif
