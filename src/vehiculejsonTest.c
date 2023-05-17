#include <stdlib.h>
#include <stdio.h>

#include "vehiculejson.h"

int main() {
    int i = 69;
    char* nom = nomVehicule(i);
    int conso = consommation(i);
    int capa = capacite(i);
    char* nport = nomPort(i);
    char* nportrap = nomPortRapide(i);
    int vch = vCharge(i);
    int vchargerap = vChargeRapide(i);
    printf("%s\n%d\n%d\n%s\n%s\n%d\n%d\n", nom, conso, capa, nport, nportrap, vch, vchargerap);
    free(nom);
    free(nport);
    free(nportrap);
    return 0;
}

