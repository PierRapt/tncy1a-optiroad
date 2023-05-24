#include "generTab.h"
#include "linked_list_int.h"
#include "graphe_dijkstra.h"

#ifndef __FILESATTENTE_H__
#define __FILESATTENTE_H__

linked_list_int_t filesAttente(graphe* grapheDijkstra, char** tab_sans_doublons, linked_list_int_t listStation, int nbVehicule);

#endif

