int pgcd(int a, int b) {
    while (b != 0) {
        int reste = a % b;
        a = b;
        b = reste;
    }

    return a;
}

int ppcm_1_a(int n) {
    int ppcm = 1;

    for (int k = 2; k <= n; k++)
        ppcm = ppcm / pgcd(ppcm, k) * k;

    return ppcm;
}
