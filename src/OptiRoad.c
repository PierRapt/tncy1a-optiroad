#include <stdio.h>
#include <stdlib.h>
#include "graphe_dijkstra.h"

int main(){
    printf("Welcome on OptiRoad !\n");
    int mode=0;
    while(mode!=1 && mode!=2){
        printf("\n1 : find a optimized road for a trip\n");
        printf("2 : make a simulation (unavaliable for now)\n");
        printf("Please select a functionality (1 or 2):");
        scanf("%d",&mode);
    }
    if(mode==1){
        printf("\nFind a optimized road for a trip\n");
    }
    else{
        printf("\nMake a simulation (unavaliable for now)\n");
    }
}
