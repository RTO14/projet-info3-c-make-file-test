#include <stdio.h>
#include <stdlib.h>
#include "data.h"
#include "PLACE_DU_MORT.h"
#include "CRASH_DATA.h"

#define Taille_nom_max_fichier 100

void main(){
	//const char nom_fichier[Taille_nom_max_fichier] = "cy_crash_tech_big_shuffled.csv\0";
	const char nom_fichier[Taille_nom_max_fichier] = "cy_crash_tech_small_shuffled.csv\0";
    _AVL_accident* a = NULL;
    printf("getting data\n");
    
    a = RecevoirInfoAccidentDuFicier(nom_fichier);
   // a = creeRandomData(100,3,5);
    printf("finished getting data\n");
	//print_AVL_accident_interfixe(a);
    fonction_PLACE_DU_MORT(a);
    fonction_CRASH_DATA(a);
    a = free_AVL(a);
    print_AVL_accident_interfixe(a);

}
