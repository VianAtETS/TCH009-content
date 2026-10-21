int maximum2(int a, int b) {
    if (a > b)
        return a;
    return b;
}

int maximum3(int a, int b, int c) {
    return maximum2(maximum2(a, b), c);
}
