#include "simulation_graphe_dijkstra.h"
#include "generTab.h"
#include "linked_list_int_long.h"

#ifndef __SIMULATION_H__
#define __SIMULATION_H__

void simulation(double latmin, double latmax, double longmin, double longmax);

linked_list_int_long_t* charge_create();

void charge_ajout(linked_list_int_long_t* charge, long id);

void charge_retire(linked_list_int_long_t* charge, long id);

void charge_free(linked_list_int_long_t* charge);

#endif
