#include "strutils.h"

static char decaler(char lettre, int cle)
{
    int decalage = ((cle % 26) + 26) % 26;

    if (lettre >= 'a' && lettre <= 'z')
        return (char) ('a' + (lettre - 'a' + decalage) % 26);
    if (lettre >= 'A' && lettre <= 'Z')
        return (char) ('A' + (lettre - 'A' + decalage) % 26);
    return lettre;
}

void cryptage_cesar(char *message_clair, int cle, char *message_crypte)
{
    int i = 0;

    while (message_clair[i] != '\0')
    {
        message_crypte[i] = decaler(message_clair[i], cle);
        i++;
    }
    message_crypte[i] = '\0';
}

void decryptage_cesar(char *message_crypte, int cle, char *message_clair)
{
    int i = 0;

    while (message_crypte[i] != '\0')
    {
        message_clair[i] = decaler(message_crypte[i], -cle);
        i++;
    }
    message_clair[i] = '\0';
}
