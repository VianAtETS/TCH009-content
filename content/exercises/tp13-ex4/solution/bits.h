#ifndef BITS_H
#define BITS_H

unsigned int lire_champ(unsigned int registre, int position, int largeur);
unsigned int ecrire_champ(unsigned int registre, int position, int largeur, unsigned int valeur);
int compter_bits(unsigned int x);

#endif
