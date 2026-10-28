int est_palindrome(int n) {
    if (n < 0)
        return 0;

    int inverse = 0;
    for (int reste = n; reste > 0; reste /= 10)
        inverse = inverse * 10 + reste % 10;

    return inverse == n;
}

int plus_grand_palindrome(int min, int max) {
    int meilleur = 0;

    for (int a = min; a <= max; a++)
        for (int b = a; b <= max; b++)
            if (a * b > meilleur && est_palindrome(a * b))
                meilleur = a * b;

    return meilleur;
}
