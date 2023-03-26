//Pour un graphe complet non orienté pondéré
//Passage en parametre des sommets et transitions par leur Id, peut aussi par leur addresse, à voir lequel convient le mieux
//Si remarque / ajout de fonction n'hesitez pas !!!
#ifndef n
#define n 50
#endif
#define nt n*(n-1)/2

#ifndef __GRAPHE_FUNCTIONS_H__
#define __GRAPHE_FUNCTIONS_H__

typedef struct sommet {
    int latitude; // ou x, ça depend de ce qui est le mieux
    int longitude; // ou y
    int* transitions[n-1];
} sommet; 

typedef struct transition {
    int poids;
    int sommet1;
    int sommet2;
} transition;

typedef struct graphe {
    struct sommet sommets[n];
    struct transition transitions[nt];
} graphe;

graphe* grapheInit(); //creer un graphe vide
int grapheVide(graphe* g); //test si le graphe est vide
void ajoutSommet(graphe* g, int latitude, int longitude); //ajoute un sommet au graphe
void ajoutTransition(graphe* g, int sommet1, int sommet2, int poids); //ajoute une transition au graphe
void supprTransition(graphe* g, int sommet1, int sommet2); //supprime une transition au graphe
void supprSommet(graphe* g, int id); // supprime un sommet au graphe  et toutes les transitions assosciées
int poidsTransition(graphe* g, int sommet1, int sommet2); //retourne le poids d'une transition donnée
void supprGraphe(graphe* g); //supprime le graphe

#endif
