#include "graphe_dijkstra.h"

long* dijkstra(graphe* grapheDijkstra, char** tab_sans_doublons, long sommetDepart, long sommetArrivee, voiture* voiture, double valeur_charge_min, int nb_minutes_charge_max) {
    float autonomie = ((atof(voiture->capa)/atof(voiture->conso))*((100-valeur_charge_min)/100));   //censé limiter l'autonomie avec la valeur indiquée en paramètre
    printf("L'autonomie est: %f \n",autonomie);
    long depart = sommetDepart;
    long arrivee = sommetArrivee;
    long nombreSommets = n;
    long distances[nombreSommets];  //stocke la distance entre le sommet de départ et tous les sommets
    long visites[nombreSommets];  //stocke les sommets visités
    long precedent[nombreSommets];   //stocke pour chaque sommet le sommet précédent sur le chemin le plus court. Correspond au min de l'algorithme
    float autonomies[nombreSommets];  //stocke pour chaque sommet l'autonomie du véhicule lorsque ce dernier vient de partir du sommet
    long sommetActuel;
    long distanceRetenue;
    double epsilon = 1;
    int limite = 0;
    
    for (long i = 0; i < nombreSommets; i++) {      // On initialise les tableaux
        distances[i] = LONG_MAX;
        visites[i] = 0;
        precedent[i] = -1;
        autonomies[i] = 0;
    }
    
    distances[depart] = 0;
    autonomies[depart] = autonomie;
    sommetActuel = depart;
    
    while (sommetActuel != arrivee) {
        if(limite >= (n*n)){    //dans le cas où l'algo ne termine jamais
            printf("Aucune route n'existe pour de tels paramètres\n");
            long* listeRetourDijkstra = malloc(2*sizeof(long));
            listeRetourDijkstra[0] = 1;
            listeRetourDijkstra[1] = 0;
            printf("Distance a vol d'oiseau :%f\n", getPoids(grapheDijkstra,depart,arrivee));
            return listeRetourDijkstra;
        }
        
        if(getPoids(grapheDijkstra,sommetActuel,arrivee)<autonomie){
            precedent[arrivee]=sommetActuel;
            break;
        }

        visites[sommetActuel] = 1;                // On place le sommet actuel dans les sommets visités
        for (long i = 0; i < n; i++) {
            limite++;
            long sommetAdjacent = i;
            if (visites[sommetAdjacent] == 1) {           // On vérifie si le sommet adjacent n'a pas déjà été visité
                continue;
            }

            float distanceTransition = getPoids(grapheDijkstra, sommetActuel, sommetAdjacent); 

            if (distanceTransition < epsilon){
                visites[sommetAdjacent] = 1;
                continue;
            }

            if (autonomie < distanceTransition) {   // On vérifie que la distance peut être parcourue
                continue;
            }

            long v_charge = 0;
            if(sommetAdjacent == arrivee){
                v_charge = 1;
            }
            else{
                long v_charge=vitesse_charge(tab_sans_doublons, sommetAdjacent, voiture);//on récupère la vitesse de recharge que va avoir la voiture avec la station  
            }
            if(v_charge==0){//si la station n'a pas de prise compatible, on n'y va pas
                continue;
            }
            
            distanceRetenue = distances[sommetActuel] + distanceTransition;   // On calcule la nouvelle distance
            if (distanceRetenue < distances[sommetAdjacent]) {
                distances[sommetAdjacent] = distanceRetenue;
                precedent[sommetAdjacent] = sommetActuel;
                autonomie -= getPoids(grapheDijkstra,sommetActuel,sommetAdjacent);
                if(((atof(voiture->capa)/atof(voiture->conso))*((100-valeur_charge_min)/100))-autonomie < ((v_charge*1200))){//si l'utilisateur peut avoir une charge complete en moins de 20min, c'est bon
                    (autonomie=(atof(voiture->capa)/atof(voiture->conso))*((100-valeur_charge_min)/100));
                }
                else{//sinon il charge nb_minutes_charge_max min et s'en va
                    autonomie+=(v_charge/3600)*60*nb_minutes_charge_max;
                }
                autonomies[sommetAdjacent]=autonomie;
            }
        }
        
        long distanceMinimale = LONG_MAX;           // Trouver le sommet non visité avec la distance minimale depuis le départ
        for (long i = 0; i < nombreSommets; i++) {
            if (visites[i] == 0 && distances[i] < distanceMinimale) {
                distanceMinimale = distances[i];
                sommetActuel = i;            
            } 
        }
        
        if (sommetActuel == arrivee) {    // on vérifie si sommet arrivée attelong ou pas
            break;
        }
        
        distanceRetenue = distances[sommetActuel];    //on maj la distance retenue (dernière colonne du tableau)
        autonomie=autonomies[sommetActuel];
    }
    
    long chemin[nombreSommets];      // Affichage chemin le plus court
    long nombreSommetsChemin = 0;     
    for (long i = arrivee; i != -1; i = precedent[i]) {
        chemin[nombreSommetsChemin] = i;
        nombreSommetsChemin++;
    }
    
    long* listeRetourDijkstra = malloc(sizeof(long)*(nombreSommetsChemin+1));
    listeRetourDijkstra[0]=nombreSommetsChemin;
    printf("Le chemin le plus court est donc : \n");
    for (long i = nombreSommetsChemin-1; i >= 0; i--) {
        listeRetourDijkstra[nombreSommetsChemin-i]=chemin[i];
        printf("(%li) ", chemin[i]);
    }
    printf("\n");


    float distanceTotale = 0;
    printf("Le trajet fait : \n");
    for (long i = 0; i < nombreSommetsChemin-1; i++) {
        distanceTotale = distanceTotale + getPoids(grapheDijkstra, chemin[i], chemin[i+1]);
        printf("%f (%li %li) ", getPoids(grapheDijkstra, chemin[i], chemin[i+1]),chemin[i],chemin[i+1]);
    }
    printf("\n");
    printf("Distance total du trajet :%f\n",distanceTotale);
    printf("Distance a vol d'oiseau :%f\n", getPoids(grapheDijkstra,depart,arrivee));
    return listeRetourDijkstra;
} 

float getVraiPoids(long sommet1, long sommet2){
    return calcPoids(getVraieLatitude(sommet1),getVraieLongitude(sommet1),getVraieLatitude(sommet1),getVraieLongitude(sommet2));
}

float getVraieLongitude(long sommet){
    return sommet;
}

float getVraieLatitude(long sommet){
    return sommet;
}

//on récupère la vitesse de recharge rapide que va avoir la voiture avec la station
long vitesse_chargerapide(char** tab_stations, long indice, voiture* voiture){
    if (strcmp(voiture->nportrap, "ccs")){//quel port de charge rapide a la voiture
        if(priseCCS(indice, tab_stations)){//est ce que la station a ce type de prise
            long v_charge_rap = atoi(voiture->vchargerap);
            return(v_charge_rap);
        }
        else{//sinon regarde le type de charge normal
            return vitesse_charge(tab_stations, indice, voiture);
        }
    }
    if (strcmp(voiture->nportrap, "type 2")){
        if(prise2(indice, tab_stations)){
            long v_charge_rap = atoi(voiture->vchargerap);
            return(v_charge_rap);
        }
        else{
            return(vitesse_charge(tab_stations, indice, voiture));
        }
    }
    if (strcmp(voiture->nportrap, "ef")){
        if(priseEF(indice, tab_stations)){
            long v_charge_rap = atoi(voiture->vchargerap);
            return(v_charge_rap);
        }
        else{
            return(vitesse_charge(tab_stations, indice, voiture));
        }
    }
    if (strcmp(voiture->nportrap, "chademo")){
        if(priseChademo(indice, tab_stations)){
            long v_charge_rap = atoi(voiture->vchargerap);
            return(v_charge_rap);
        }
        else{
            return(vitesse_charge(tab_stations, indice, voiture));
        }
    }
    else{
        if(priseAutre(indice, tab_stations)){
            long v_charge_rap = atoi(voiture->vchargerap);
            return(v_charge_rap);
        }
        else{
            return(vitesse_charge(tab_stations, indice, voiture));
        }
    }
}

//on récupère la vitesse de recharge que va avoir la voiture avec la station
long vitesse_charge(char** tab_stations, long indice, voiture* voiture){
    if (strcmp(voiture->nport, "ccs")){//quel port de charge rapide a la voiture
        if(priseCCS(indice, tab_stations)){//est ce que la station a ce type de prise
            long v_charge = atoi(voiture->vchar);
            return(v_charge);
        }
        else{
            return(0);//si la station n'a pas non plus le type de charge normal de la voiture, on ne peut pas aller à cette station
        }
    }
    if (strcmp(voiture->nport, "type 2")){
        if(prise2(indice, tab_stations)){
            long v_charge = atoi(voiture->vchar);
            return(v_charge);
        }
        else{
            return(0);
        }
    }
    if (strcmp(voiture->nport, "ef")){
        if(priseEF(indice, tab_stations)){
            long v_charge = atoi(voiture->vchar);
            return(v_charge);
        }
        else{
            return(0);
        }
    }
    if (strcmp(voiture->nport, "chademo")){
        if(priseChademo(indice, tab_stations)){
            long v_charge = atoi(voiture->vchar);
            return(v_charge);
        }
        else{
            return(0);
        }
    }
    if (strcmp(voiture->nport, "autre")){
        if(priseAutre(indice, tab_stations)){
            long v_charge = atoi(voiture->vchar);
            return(v_charge);
        }
        else{
            return(0);
        }
    }
    return 0;
}

long conversion(char* str){
    long num = atoi(str);
    return num;
}
