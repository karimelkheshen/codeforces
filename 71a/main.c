// https://codeforces.com/problemset/problem/71/A

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    int num_lines;
    fscanf(stdin, "%d", &num_lines);
    
    for (int i=0 ; i<num_lines ; i++)
    {
        char *line = malloc(1024);
        fscanf(stdin, "%s", line);
        int line_len = strlen(line);

        if (line_len > 10)
        {
            fprintf(stdout, "%c%d%c\n", line[0], (int) (line_len - 2), line[line_len-1]);
        }
        else
        {
            fprintf(stdout, "%s\n", line);
        }

        free(line);
    }
    
    return 0;
}