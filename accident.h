#ifndef ACCIDENT_H 
  #define ACCIDENT_H 
  #include <stdio.h>
  #include <stdlib.h>
  #include "vehicule.h"
  #include "utile.h"

  #define  anne_len 4 

  typedef struct _AVL_Accident _AVL_accident;

  _AVL_accident* cree_AVL_accident(char* cle);
  _AVL_accident* ajout_vehicule_a_accident(_AVL_accident* accident ,_chainon_vehicule* vehicule);
  _AVL_accident* ajout_victime_a_accident(_AVL_accident* accident ,int vehicule_id ,_chainon_victime* victime);

#endif
