À la lumière de ce qui précède (exécution des fonctions et mémoire), essayez de deviner ce
qu'affichera le programme suivant :

    void incrementer(int a)
    {
        a = a + 1;
    }

    int main()
    {
        int x = 18;

        incrementer(x);

        printf("x vaut %d\n", x);

        return EXIT_SUCCESS;
    }
