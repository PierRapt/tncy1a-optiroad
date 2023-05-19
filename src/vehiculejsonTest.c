#include <stdlib.h>
#include <stdio.h>

#include "vehiculejson.h"

int main() {
    int i = 69;
    char* nom = nomVehicule(i);
    char* conso = consommation(i);
    char* capa = capacite(i);
    char* nport = nomPort(i);
    char* nportrap = nomPortRapide(i);
    char* vch = vCharge(i);
    char* vchargerap = vChargeRapide(i);
    printf("%s\n%s\n%s\n%s\n%s\n%s\n%s\n", nom, conso, capa, nport, nportrap, vch, vchargerap);
    free(nom);
    free(nport);
    free(nportrap);
    free(capa);
    free(conso);
    free(vch);
    free(vchargerap);
    return 0;
}

