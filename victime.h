#ifndef VICTIME_H 
  #define VICTIME_H 

  #include <stdio.h>
  #include <stdlib.h>
  #include "utile.h"

  typedef struct _Chainon_victime _chainon_victime;

  int verif_param_victime(char type ,char genre ,int age ,char gravite ,char location);
  _chainon_victime* cree_chainon_victime(char type ,char genre ,int age ,char gravite ,char location);
  _chainon_victime* ajout_liste_victime(_chainon_victime* victimes ,_chainon_victime* victime);
  _chainon_victime* enleve_liste_victime(_chainon_victime* victimes);

#endif
