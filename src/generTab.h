#include <stdlib.h>
#include <stdio.h>

#ifndef __GENERTAB_H__
#define __GENERTAB_H__

int* generVehicule(int i);

int* generStationDepart(int i);

int* generStationArrivee(int i, int tabDepart[]);

void free_tab(int* tab);

#endif
