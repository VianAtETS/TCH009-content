Un entier de 32 bits occupe 4 octets en mémoire. Les processeurs Intel et ARM le rangent en
**petit-boutiste** (*little-endian*) : l'octet de **poids faible** est à l'adresse la plus
basse. L'entier `0x12345678` est donc rangé `78 56 34 12`, adresse croissante.
