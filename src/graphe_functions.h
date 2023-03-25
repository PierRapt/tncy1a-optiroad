//Pour un graphe connexe non orienté pondéré
//Passage en parametre des sommets et transitions par leur Id, peut aussi par leur addresse, à voir lequel convient le mieux
//Si remarque / ajout de fonction n'hesitez pas !!!

#ifndef __GRAPHE_FUNCTIONS_H__
#define __GRAPHE_FUNCTIONS_H__

typedef struct sommet {
    char* id;
    struct link_transition* sommet_transitions;
    struct sommet* next;
} sommet; 

typedef struct link_transition {
    char* id;
    struct transition* transition;
    struct link_transition* next;
} link_transition;

typedef struct transition {
    char* id;
    int poids;
    struct sommet* sommet1;
    struct sommet* sommet2;
} transition;

typedef struct graphe {
    struct sommet* sommet1;
} graphe;

graphe grapheInit(); //creer un graphe vide
int grapheVide(graphe g); //test si le graphe est vide
graphe ajoutSommet(graphe g, char* id); //ajoute un sommet au graphe
graphe ajoutTransition(graphe g, char* id, sommet sommet1, sommet sommet2, int poids); //ajoute une transition au graphe
graphe supprTransition(graphe g, char* id); //supprime une transition au graphe
graphe supprSommet(graphe g, char* id); // supprime un sommet au graphe  et toutes les transitions assosciées
int poidsTransition(graphe g, char* id); //retourne le poids d'une transition donnée
int sommetTransitionExiste(graphe g, char* sommetId, char* transitionId); //test si la transition donnée est liée au sommet donné
int sommetTransition(graphe g, char* sommetId, char* transitionId); //retourne le sommet lié au couple sommet/transition donnée
void supprGraphe(graphe g); //supprime le graphe

#endif
