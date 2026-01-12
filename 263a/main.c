// https://codeforces.com/problemset/problem/263/A

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int x, y, e;
    for (int i=0 ; i<5 ; i++)
    {
        for (int j=0 ; j<5 ; j++)
        {
            fscanf(stdin, "%d", &e);
            if (e == 1)
            {
                x = i + 1;
                y = j + 1;
            }
        }
    }

    int x_moves = abs(3 - x);
    int y_moves = abs(3 - y);
    fprintf(stdout, "%d", x_moves + y_moves);

    return 0;
}