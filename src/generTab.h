#include <stdlib.h>
#include <stdio.h>

#ifndef __GENERTAB_H__
#define __GENERTAB_H__

long* generVehicule(long i);

long* generStationDepart(long i);

long* generStationArrivee(long i, long tabDepart[]);

void free_tab(long* tab);

#endif
