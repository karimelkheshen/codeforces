// https://codeforces.com/problemset/problem/282/A

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    int x = 0;

    int n;
    fscanf(stdin, "%d", &n);

    for (int i=0 ; i<n ; i++)
    {
        char statement[10];
        fscanf(stdin, "%s", statement);

        for (int i=0 ; i<strlen(statement) ; i++)
        {
            if (statement[i] == '-')
            {
                x--;
                break;
            }
            if (statement[i] == '+')
            {
                x++;
                break;
            }
        }
    }

    fprintf(stdout, "%d", x);

    return 0;
}