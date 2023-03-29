#ifndef __LIST_H__
#define __LIST_H__

void printList(int* list, int taille);//affiche la liste
void initList(int* list, int taille);//initialise une liste d'entiers à -1
void insertList(int* list, int taille, int val);//insert une valeur dans une liste
int getCommunVal(int* list1, int taille1, int* list2, int taille2);//retourne la premiere valeur commune aux deux tableau
int getIndice(int* list, int taille, int val);//retourne l'indice de la valeur

#endif
