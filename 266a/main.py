# https://codeforces.com/problemset/problem/266/A

import sys

num_stones = int(sys.stdin.readline())
stones = list(sys.stdin.readline())

num_stones_to_remove = 0

for i in range(num_stones - 1):
    if stones[i] == stones[i + 1]:
        rep_seq_size = 1
        while stones[i] == stones[i + 1]:
            rep_seq_size += 1
        num_stones_to_remove += rep_seq_size - 1
        # offset i
        i += num_stones_to_remove

print(num_stones_to_remove)