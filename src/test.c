#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#define n (long)(5804+2) //le nombre de sommet
#define ng (n*(n+3)/2) //la taille du graphe
#define ng1 (long)floor(ng/2)
#define ng2 (long)(floor(ng/2)+1)

typedef struct graphe {
    float* s1;
    float* s2;
} graphe;

int main(){ 
    graphe* g=malloc(sizeof(graphe));
    float* g1=malloc(ng1 * sizeof(float));//réserve la mémoire dans le tas
    float* g2=malloc(ng2 * sizeof(float));
    for (long i=0; i<ng1; i++){
        g1[i]=-1.;
    }
    printf("g1 ok\n");
    for (long i=0; i<ng2; i++){
        g2[i]=-1.;
    }
    printf("g2 ok\n");
    g->s1=g1;
    g->s2=g2;
    free(g->s1);
    free(g->s2);
    free(g);
    printf("the end");
}
