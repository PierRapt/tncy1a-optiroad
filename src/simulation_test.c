#include <stdio.h>
#include <stdlib.h>
#include "simulation.h"

int main(){
    linked_list_int_long_t* charge = charge_create();
    list_print_il(charge);
    charge_ajout(charge, 0);
    list_print_il(charge);
    charge_ajout(charge, 1);
    list_print_il(charge);
    charge_ajout(charge, 2);
    list_print_il(charge);
    charge_retire(charge, 1);
    list_print_il(charge);
    simulation(49.005078, 2.619161,48.724524, 2.114497);
    charge_free(charge);
}
