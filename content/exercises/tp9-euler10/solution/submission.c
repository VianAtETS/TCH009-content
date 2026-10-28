#define LIMITE 2000000

long long somme_premiers(int n) {
    // static : 2 millions de cases ne vont pas sur la pile. Les marques d'un appel precedent
    // restent justes (un compose l'est pour tout n), donc pas besoin de remettre a zero.
    static char compose[LIMITE];
    long long somme = 0;

    for (int i = 2; i < n; i++) {
        if (compose[i])
            continue;
        somme += i;
        for (long long multiple = (long long)i * i; multiple < n; multiple += i)
            compose[multiple] = 1;
    }

    return somme;
}
