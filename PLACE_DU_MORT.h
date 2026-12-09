#ifndef PLACE_DU_MORT_H
  #define PLACE_DU_MORT_H 

  #include <stdio.h>
  #include <stdlib.h>
  #include "accident.h"
  #include "cle_fonction.h"

  int	AVL_est_feuille(_AVL_accident* a);
  int	AVL_a_fils_gauche(_AVL_accident* a);
  int	AVL_a_fils_droit(_AVL_accident* a);
  _AVL_accident* AVL_rotation_droite(_AVL_accident* a);
  _AVL_accident* AVL_rotation_gauche(_AVL_accident* a);
  _AVL_accident* AVL_double_rotation_droite(_AVL_accident* a);
  _AVL_accident* equilibrer_AVL(_AVL_accident* a);
  _AVL_accident* insert_AVL_rec(_AVL_accident* a ,_AVL_accident* accident ,int* h);
  _AVL_accident* insert_AVL(_AVL_accident* a ,_AVL_accident* accident);
  _AVL_accident* rechercher_accident_dans_AVL(_AVL_accident* a ,char* cle);
  _AVL_accident* free_AVL(_AVL_accident* a);
#endif 
  #define AVL_H 

  #include <stdio.h>
  #include <stdlib.h>
  #include <AVL.h>

  void victimes_compter_copilote_mort(_chainon_victime* victimes ,int* nb_mort_total ,int* nb_copilote_mort);
  void vehicules_compter_copilote_mort(_chainon_vehicule* vehicules ,int* nb_mort_total ,int* nb_copilote_mort);
  void AVL_compter_copilote_mort(_AVL_accident* a ,int* nb_mort_total ,int* nb_copilote_mort);
  void fonction_PLACE_DU_MORT( _AVL_accident* data_AVL);

#endif
