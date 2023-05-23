#include <stdlib.h>
#include <stdio.h>

#include "simulation_vehiculejson.h"

int main() {
    int i = 69;
    char* nom = nomVehicule_simulation(i);
    char* conso = consommation_simulation(i);
    char* capa = capacite_simulation(i);
    char* nport = nomPort_simulation(i);
    char* nportrap = nomPortRapide_simulation(i);
    char* vch = vCharge_simulation(i);
    char* vchargerap = vChargeRapide_simulation(i);
    printf("%s\n%s\n%s\n%s\n%s\n%s\n%s\n", nom, conso, capa, nport, nportrap, vch, vchargerap);
    free(nom);
    free(nport);
    free(nportrap);
    free(capa);
    free(conso);
    free(vch);
    free(vchargerap);

    long list[4] = {3,123,456,789};
    voiture_simulation* vehicule = newVoiture_simulation(1, 5, 120);
    ajoutTrajet(vehicule, list);
    list_print(vehicule->dijkstra);
    avance(vehicule);
    list_print(vehicule->dijkstra);
    free_voiture_simulation(vehicule);
}

