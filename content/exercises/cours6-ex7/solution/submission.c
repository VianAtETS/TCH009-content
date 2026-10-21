#define PI 3.14159265358979323846

double aire_disque(double rayon) {
    return PI * rayon * rayon;
}

double volume_cylindre(double rayon, double hauteur) {
    return aire_disque(rayon) * hauteur;
}
