// https://codeforces.com/problemset/problem/158/A

#include <stdio.h>

int main(void)
{
    int num_part, k;
    fscanf(stdin, "%d %d", &num_part, &k);

    int part_scores[num_part];
    for (int i=0 ; i<num_part ; i++)
    {
        int curr_score;
        fscanf(stdin, "%d", &curr_score);
        part_scores[i] = curr_score;
    }

    int num_passed = 0;
    for (int i=0 ; i<num_part ; i++)
    {
        if (part_scores[i] >= part_scores[k-1] && part_scores[i] > 0)
        {
            num_passed++;
        }
    }

    fprintf(stdout, "%d", num_passed);
    return 0;
}