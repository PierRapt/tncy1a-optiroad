#include <stdlib.h>
#include <stdio.h>

#include "filesAttente.h"
#include "generTab.h"
#include "graphe_dijkstra.h"

linked_list_int_t filesAttente(linked_list_int_t listStation, int nbVehicule) {
    int* tabVehicule[nbVehicule];
    tabVehicule[nbVehicule] = generVehicule(nbVehicule);
    int* tabDepart[nbVehicule];
    tabDepart[nbVehicule] = generStationDepart(nbVehicule);
    int* tabArrivee[nbVehicule];
    tabArrivee[nbVehicule] = generStationArrivee(nbVehicule,*tabDepart);
    sommet dijkstras[nbVehicule][2];
    float tempsRestant[nbVehicule];
    for (int j = 0; j<nbVehicule; j++) {
        sommet value=dijkstra(*tabDepart[j], *tabArrivee[j], newVoiture(*tabVehicule[j]), 0);
        for (int k=0; k<j; k++) {
            dijkstras[j][k] = value[k];
        }
        tempsRestant[j] = getVraiPoids(dijkstras[j][0],dijkstras[j][1])/1.33;
    }
    int nbstations=0;
    for (int j=0;j<nbVehicule;j++) {
        nbstations+=sizeof(dijkstras[j]);
    }
    char** tabStations=tableauSansDoublons(tableauStations());
    float portsStations[nbstations][15][3];
    for (int j=0;j<nbVehicule;j++) {
        portsStations[j][0][0]=dijkstras[j][0];
        portsStations[j][0][1]=0;
        portsStations[j][0][2]=tempsRestant[j];
        for  (int l=0;l<sizeof(dijkstras[j]);l++) {
            int k=0;
        while (k<atoi(nbpdc(j,tabStations))) {
            portsStations[j][k][0]=dijkstras[j][l];
            portsStations[j][k][1]=0;
            portsStations[j][k][2]=-1;
            k++;
        }
        }
    }
}


