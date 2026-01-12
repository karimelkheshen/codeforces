// https://codeforces.com/problemset/problem/50/A

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int m, n;
    fscanf(stdin, "%d %d", &m, &n);

    if (m == 1 && n == 1)
    {
        fprintf(stdout, "0");
        return 0;
    }

    int odd_one, dim = m * n;
    switch ((m % 2 == 0) + (n % 2 == 0))
    {
        // both sides odd
        case 0:
            fprintf(stdout, "%d", (m * ((n - 1) / 2)) + (m - 1) / 2);
            break;
        // one of the sides is odd
        case 1:
            odd_one = (m % 2 == 0) ? n : m;
            fprintf(stdout, "%d", odd_one * ((dim / odd_one) / 2));
            break;
        // both sides even
        case 2:
            fprintf(stdout, "%d", m * (n / 2));
            break;
    }

    return 0;
}
