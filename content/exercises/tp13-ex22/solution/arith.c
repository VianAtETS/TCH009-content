#include "arith.h"

int division_euclidienne(int a, int b, int *quotient, int *reste)
{
    if (b == 0)
        return 0;
    int q = a / b, r = a % b;
    if (r < 0) {
        if (b > 0) {
            q--;
            r += b;
        } else {
            q++;
            r -= b;
        }
    }
    *quotient = q;
    *reste = r;
    return 1;
}
