# https://codeforces.com/problemset/problem/339/A

import sys

chars = sys.stdin.readline().strip().split("+")
numbers = list(map(int, chars))
numbers.sort()
print("+".join(list(map(str, numbers))))
