#include "temps.h"

int en_secondes(int h, int m, int s) {
    return h * 3600 + m * 60 + s;
}

int heures(int total) {
    return total / 3600;
}

int minutes(int total) {
    return total % 3600 / 60;
}

int secondes(int total) {
    return total % 60;
}
