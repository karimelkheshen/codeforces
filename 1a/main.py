# https://codeforces.com/problemset/problem/1/A

import sys
import math


n, m, a = sys.stdin.readline().split()

needed_cols = math.ceil(int(n) / int(a))
needed_rows = math.ceil(int(m) / int(a))

needed_squares = needed_cols * needed_rows

print(needed_squares)

