//Pour un graphe complet non orienté pondéré

#define n (long)(55804+2) //le nombre de sommet
#define ng (2*n+n*(n-1)) //la taille du graphe

#ifndef __GRAPHE_FUNCTIONS_H__
#define __GRAPHE_FUNCTIONS_H__

typedef struct graphe {
    float sommets[ng];//liste de tous les sommets
} graphe;

graphe* grapheInit(); //creer un graphe vide

float getGrapheLatitude(graphe* g, int sommet); // retourne la latitude du sommet
float getGrapheLongitude(graphe* g, int sommet); //retourne la latitude du sommet
float* getTransitions(graphe* g, int sommet); //retourne le tableau des transitions du sommet
float getPoids(graphe* g, int sommet1, int sommet2); //retourne le poids d'une transition donnée
int grapheVide(graphe* g); //test si le graphe est vide

void ajoutSommet(graphe* g, float latitude, float longitude); //ajoute un sommet au graphe
void ajoutTransition(graphe* g, int sommet1, int sommet2, int poids); //ajoute une transition au graphe
void supprTransition(graphe* g, int sommet1, int sommet2); //supprime une transition au graphe
void supprSommet(graphe* g, int id); // supprime un sommet au graphe  et toutes les transitions assosciées

void supprGraphe(graphe* g); //supprime le graphe

#endif
