//Pour un graphe complet non orienté pondéré

#define n (long long)(5804+2)//(17454+2) //le nombre de sommet
#define ng (long long)(2*(n+1)+(n+1)*(n+2)/2) //la taille du graphe

#ifndef __GRAPHE_FUNCTIONS_H__
#define __GRAPHE_FUNCTIONS_H__

typedef struct graphe {
    float* s1;//on coupe notre graphe en deux car malloc veux pas allouer autant de mémoire
    float* s2;
} graphe;

graphe* grapheInit(); //creer un graphe vide /!\ne pas oublier de supprGraphe() après!!

float calcPoids(float lat1, float long1, float lat2, float long2); // calcule la distance entre deux points du graphe au mètre près 
float getGrapheLatitude(graphe* g, long sommet); // retourne la latitude du sommet
float getGrapheLongitude(graphe* g, long sommet); //retourne la latitude du sommet
float getPoids(graphe* g, long sommet1, long sommet2); //retourne le poids d'une transition donnée
float* getTransitions(graphe* g, long sommet); //retourne le tableau des transitions du sommet /!\ ne pas oublier de listTransitionClear() apres!!
void listTransitionClear(float* list);//supprime la liste de transition précédemment créée
int grapheVide(graphe* g); //test si le graphe est vide

void ajoutSommet(graphe* g, float latitude, float longitude); //ajoute un sommet au graphe
void ajoutSommetNum(graphe* g, long num, float latitude, float longitude); //ajoute un sommet au graphe avec position
void ajoutTransition(graphe* g, long sommet1, long sommet2, float poids); //ajoute une transition au graphe
void supprTransition(graphe* g, long sommet1, long sommet2); //supprime une transition au graphe
void supprSommet(graphe* g, long sommet); // supprime un sommet au graphe  et toutes les transitions assosciées

void supprGraphe(graphe* g); //supprime le graphe

#endif
