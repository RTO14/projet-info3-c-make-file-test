#include <stdio.h>
#include <stdlib.h>
#include "data.h"
#include "PLACE_DU_MORT.h"
#include "CRASH_DATA.h"

#define file_name_max_len 100

void main(){
	//const char file_name[file_name_max_len] = "cy_crash_tech_big_shuffled.csv\0";
	const char file_name[file_name_max_len] = "cy_crash_tech_small_shuffled.csv\0";
    _AVL_accident* a = NULL;
    printf("getting data\n");
    
    a = getDataFromFile(file_name);
   // a = creeRandomData(100,3,5);
    printf("finished getting data\n");
	//print_AVL_accident_interfixe(a);
    fonction_PLACE_DU_MORT(a);
    fonction_CRASH_DATA(a);
    a = free_AVL(a);
    print_AVL_accident_interfixe(a);

}
