#include <stdio.h>
#include <stdlib.h>
#include "list.h"
#include "graphe_functions.h"


//affiche la liste
void printList(int* list, int taille){
    printf("[ ");
    int i=0;
    while (i<taille-1){
        printf("%d, ", list[i]);
        i++;
    }
    printf("%d ]\n", list[i]);
}

//initialise une liste d'entiers à -1
void initList(int* list, int taille){
    for (int i=0; i<taille; i++){
        list[i]=-1;
    }
}

//insert une valeur dans une liste
void insertList(int* list, int taille, int val){
    int c=0;
    while(list[c]!=-1){//on cherche une place vide dans le tableau
        c++;
    }
    if(c<taille-1){
        list[c]=val;
    }
}

//retourne la premiere valeur commune aux deux tableau
int getCommunVal(int* list1, int taille1, int* list2, int taille2){
    for (int i=0; i<taille1; i++){
        for (int j=0; j<taille2; j++){
            if (list1[i]==list2[j] && list1[i]!=-1){
                return(list1[i]);
            }
        }
    }
    return(-1);
}

//retourne l'indice de la valeur
int getIndice(int* list, int taille, int val){
    for (int i=0; i<taille; i++){
        if (list[i]==val){
            return(i);
        }
    }
    return(-1);
}
