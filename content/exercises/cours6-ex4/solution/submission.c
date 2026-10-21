int est_palindrome(int n)
{
    if (n < 0)
        return 0;

    long long inverse = 0;
    for (int reste = n; reste > 0; reste /= 10)
        inverse = inverse * 10 + reste % 10;

    return inverse == n;
}
