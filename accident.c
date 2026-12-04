#include <stdio.h>
#include <stdlib.h>
#include <vehicule.h>
#include <utile.h>

#define  anne_len 4 


//declaration de la structure AVL pour les accidents
typedef struct _AVL_Accident{ // 4*8 + 1 = 33 octets
	struct _AVL_Accident* fg;
	struct _AVL_Accident* fd;
	
	//donnée de l'accident
	_chainon_vehicule* vehicules;
	char* cle;
	
	char eq; // l'equilibre
}_AVL_accident;










