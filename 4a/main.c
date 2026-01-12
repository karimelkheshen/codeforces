// https://codeforces.com/problemset/problem/4/A

#include <stdio.h>

int main(void)
{
    int w;
    fscanf(stdin, "%d", &w);

    if ((w % 2 == 0) && (w > 2))
    {
        fprintf(stdout, "YES");
    }
    else
    {
        fprintf(stdout, "NO");
    }

    return 0;
}