int compter_dans_plage(int tableau[], int taille, int a, int b) {
    if (a > b) {
        int temp = a;
        a = b;
        b = temp;
    }

    int total = 0;
    for (int i = 0; i < taille; i++)
        if (tableau[i] >= a && tableau[i] <= b)
            total++;

    return total;
}
