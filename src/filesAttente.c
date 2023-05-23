#include <stdlib.h>
#include <stdio.h>
#include "filesAttente.h"


linked_list_int_t filesAttente(graphe* grapheDijkstra, char** tab_sans_doublons, linked_list_int_t listStation, int nbVehicule) {
    long* tabVehicule = generVehicule(nbVehicule);
    long* tabDepart = generStationDepart(nbVehicule);
    long* tabArrivee = generStationArrivee(nbVehicule,*tabDepart);
    int dijkstras[nbVehicule][2];
    float tempsRestant[nbVehicule];
    for (int j = 0; j<nbVehicule; j++) {
        int value=dijkstra(grapheDijkstra, tab_sans_doublons, tabDepart[j], tabArrivee[j], newVoiture(tabVehicule[j]), 0);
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


