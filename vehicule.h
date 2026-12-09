#ifndef VEHICULE_H 
  #define VEHICULE_H 

  #include <stdio.h>
  #include <stdlib.h>
  #include "utile.h"
  #include "victime.h"

  typedef struct _Chainon_vehicule _chainon_vehicule;

  int verif_param_vehicule(int vehicule_id ,char purpose);
  _chainon_vehicule* cree_chainon_vehicule(int vehicule_id ,char purpose);
  _chainon_vehicule* ajout_victime_a_vehicule(_chainon_vehicule* vehicule, _chainon_victime* victime);
  _chainon_vehicule* ajout_liste_vehicule(_chainon_vehicule* vehicules ,_chainon_vehicule* vehicule);
  _chainon_vehicule* rechercher_vehicule_dans_liste(_chainon_vehicule* vehicules ,int vehicule_id);
  _chainon_vehicule* enleve_liste_vehicule(_chainon_vehicule* vehicules);


#endif
