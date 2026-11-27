#ifndef CIRCUIT_H
#define CIRCUIT_H

/* Demande R puis C a l'utilisateur et les ecrit aux adresses recues. */
void lire_composants(double *resistance, double *capacite);

/* Ecrit tau et fc ; retourne 1 si R > 0 et C > 0, sinon 0 sans rien ecrire. */
int calculer_rc(double resistance, double capacite, double *tau, double *frequence_coupure);

/* Affiche tau et fc. */
void afficher_resultats(double tau, double frequence_coupure);

/* Affiche pourquoi R et C sont refusees. */
void afficher_erreur(double resistance, double capacite);

int executer(void);

#endif
