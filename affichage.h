#ifndef AFFICHAGE_H 
  #define AFFICHAGE_H 

  #include <stdio.h>
  #include <stdlib.h>
  #include <AVL.h>

  void color(unsigned char r, unsigned char g, unsigned char b);
  void reset_color();
  void print_victime_liste(_chainon_victime* victimes);
  void print_vehicule_liste(_chainon_vehicule* vehicules);
  void print_noeud_AVL_accident(_AVL_accident* a);
  void print_AVL_accident_suffixe(_AVL_accident* a);
  void print_AVL_accident_prefixe(_AVL_accident* a);
  void print_AVL_accident_interfixe(_AVL_accident* a);

#endif
