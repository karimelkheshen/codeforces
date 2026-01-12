// https://codeforces.com/problemset/problem/231/A

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int num_problems;
    fscanf(stdin, "%d", &num_problems);

    int res = 0;
    for (int i=0 ; i<num_problems ; i++)
    {
        int x, y, z;
        fscanf(stdin, "%d %d %d", &x, &y, &z);
        if (x+y+z >= 2)
        {
            res++;
        }
    }

    fprintf(stdout, "%d", res);

    return 0;
}