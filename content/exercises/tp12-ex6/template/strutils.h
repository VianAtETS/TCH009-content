#ifndef STRUTILS_H
#define STRUTILS_H

void cryptage_cesar(char *message_clair, int cle,
                    char *message_crypte);
void decryptage_cesar(char *message_crypte, int cle,
                      char *message_clair);

#endif /* STRUTILS_H */
