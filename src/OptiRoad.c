#include <stdio.h>
#include <stdlib.h>
#include "graphe_dijkstra.h"
#include "simulation.h"

int main(){
    printf("Bienvenue sur OptiRoad !\n");
    int mode=0;
    while(mode!=1 && mode!=2){
        printf("\n1 : Trouvez un trajet pour votre voyage\n");
        printf("2 : Effectuez une simulation\n");
        printf("Veuillez entrer 1 ou 2 :");
        scanf("%d",&mode);
    }
    if(mode==1){
        printf("\nTrouvez un trajet pour votre voyage\n");
        char** tab_stations=tableauStations();
        char** tab_sans_doublons = tableauSansDoublons(tab_stations);

        graphe* grapheDijkstra = graphePPII(tab_sans_doublons); //Initialiser le graphe 
        voiture* Tesla = newVoiture(1);
        long* listeRetourDijkstra=NULL;
        int c=1;
        while(c==1){
            float lat; float lon;
            printf("Entrez les coordonnées de départ (latitude, longitude) :\n");
            scanf("%f, %f",&lat, &lon);
            ajout_sommet_graphe(grapheDijkstra, n-2, lat, lon);
            printf("Entrez les coordonnées d'arrivée (latitude, longitude) :\n");
            scanf("%f, %f",&lat, &lon);
            ajout_sommet_graphe(grapheDijkstra, n-1, lat, lon);

            int cmin;
            printf("Entrez la valeur de charge minimum que vous voulez avoir :\n");
            scanf("%d",&cmin);

            int cmax;
            printf("Entrez le temps maximum que vous voulez attendre à une station (en minutes) :\n");
            scanf("%d",&cmax);
            long* listeRetourDijkstra = dijkstra(grapheDijkstra, tab_sans_doublons, n-2, n-1, Tesla, cmin, cmax);
            printf("\nLatitudes,longitudes des stations des étapes:\n");
            for (long i=1; i <= listeRetourDijkstra[0]; i++){
                printf("%f, %f\n",getGrapheLatitude(grapheDijkstra, listeRetourDijkstra[i]), getGrapheLongitude(grapheDijkstra, listeRetourDijkstra[i]));
            }
            printf("\nNoms des stations des étapes:\n");
            for (long i=1; i <= listeRetourDijkstra[0]; i++){
                printf("%s\n",nomStation(i, tab_sans_doublons));
            }
            printf("\nVisualiser le trajet :\nhttps://www.dcode.fr/geolocalisation-coordonnees\n");
            printf("\n");
        }
        free_voiture(Tesla);
        freetab(tab_stations);
        free(tab_sans_doublons);
        supprGraphe(grapheDijkstra);
        free(listeRetourDijkstra);
    }
    else{
        printf("\nEffectuez une simulation\n");
        simulation(49.114189, 3.016338,48.475663, 1.725438);
    }
}
