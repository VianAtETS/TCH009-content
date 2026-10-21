int pgcd(int a, int b)
{
    if (a < 0 || b < 0)
        return -1;

    while (b != 0) {
        int reste = a % b;
        a = b;
        b = reste;
    }

    return a;
}
