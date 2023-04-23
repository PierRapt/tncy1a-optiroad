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

char* nbpdc(int i);

char* priseEF(int i);

char* prise2(int i);

char* priseCCS(int i);

char* priseChademo(int i);

char* priseAutre(int i);

#endif
