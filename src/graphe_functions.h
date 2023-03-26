//Pour un graphe complet non orienté pondéré
//Passage en parametre des sommets et transitions par leur Id, peut aussi par leur addresse, à voir lequel convient le mieux
//Si remarque / ajout de fonction n'hesitez pas !!!

#include "graphe.h"

#ifndef __GRAPHE_FUNCTIONS_H__
#define __GRAPHE_FUNCTIONS_H__

typedef struct sommet {
    int id;
    int latitude; // ou x, ça depend de ce qui est le mieux
    int longitude; // ou y
    struct link_transition[n-1] sommet_transitions;
} sommet; 

typedef struct transition {
    int poids;
    struct sommet* sommet1;
    struct sommet* sommet2;
} transition;

typedef struct graphe {
    struct sommet* sommet1;
} graphe;

graphe grapheInit(); //creer un graphe vide
int grapheVide(graphe g); //test si le graphe est vide
graphe ajoutSommet(graphe g, int id); //ajoute un sommet au graphe
sommet getSommet(graphe g, int id); //retourne le sommet ayant l'id en paramètre
graphe ajoutTransition(graphe g, sommet sommet1, sommet sommet2, int poids); //ajoute une transition au graphe
graphe supprTransition(graphe g, sommet sommet1, sommet sommet2); //supprime une transition au graphe
graphe supprSommet(graphe g, int id); // supprime un sommet au graphe  et toutes les transitions assosciées
int poidsTransition(graphe g, sommet sommet1, sommet sommet2); //retourne le poids d'une transition donnée
void supprGraphe(graphe g); //supprime le graphe

#endif
