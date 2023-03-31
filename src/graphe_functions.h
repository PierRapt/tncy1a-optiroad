//Pour un graphe complet non orienté pondéré

#ifndef n
#define n 50 //le nombre de sommet

#endif

#define nt n*(n-1)/2 //le nombre de transitions

#ifndef __GRAPHE_FUNCTIONS_H__
#define __GRAPHE_FUNCTIONS_H__

typedef struct sommet {
    int latitude;
    int longitude;
    int transitions[n-1];//liste des transitions liées au sommet
} sommet; 

typedef struct transition {
    int poids;
    int sommet1;//les sommets liés
    int sommet2;
} transition;

typedef struct graphe {
    struct sommet sommets[n];//liste de tous les sommets
    struct transition transitions[nt];//liste de toutes les transitions
} graphe;

graphe* grapheInit(); //creer un graphe vide

double getGrapheLatitude(graphe* g, int sommet); // retourne la latitude du sommet
double getGrapheLongitude(graphe* g, int sommet); //retourne la latitude du sommet
int* getTransitions(graphe* g, int sommet); //retourne le tableau des transitions du sommet
int getPoids(graphe* g, int sommet1, int sommet2); //retourne le poids d'une transition donnée
int grapheVide(graphe* g); //test si le graphe est vide

void ajoutSommet(graphe* g, double latitude, double longitude); //ajoute un sommet au graphe
void ajoutTransition(graphe* g, int sommet1, int sommet2, int poids); //ajoute une transition au graphe
void supprTransition(graphe* g, int sommet1, int sommet2); //supprime une transition au graphe
void supprSommet(graphe* g, int id); // supprime un sommet au graphe  et toutes les transitions assosciées

void supprGraphe(graphe* g); //supprime le graphe

#endif
