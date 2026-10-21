#include <math.h>

double distance(double x1, double y1, double x2, double y2) {
    return sqrt((x2 - x1) * (x2 - x1) + (y2 - y1) * (y2 - y1));
}

double perimetre_triangle(double xa, double ya, double xb, double yb, double xc, double yc) {
    return distance(xa, ya, xb, yb) + distance(xb, yb, xc, yc) + distance(xc, yc, xa, ya);
}
