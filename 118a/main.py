# https://codeforces.com/problemset/problem/118/A

import sys

vowels = ["A", "O", "Y", "E", "U", "I"]

s = sys.stdin.readline().strip()

s_new = []
for c in s:
    if c.upper() in vowels:
        continue
    s_new.append('.')
    if c.isupper():
        s_new.append(c.lower())
    else:
        s_new.append(c)

print(''.join(s_new))