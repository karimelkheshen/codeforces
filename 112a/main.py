# https://codeforces.com/problemset/problem/112/A

import sys

def lexo_diff_chars(ch1: str, ch2: str) -> int:
    return ord(str1[i].lower()) - ord(str2[i].lower())

str1 = sys.stdin.readline()
str2 = sys.stdin.readline()

found = False
for i in range(len(str1)):
    curr_diff = lexo_diff_chars(str1[i].lower(), str2[i].lower())
    if (curr_diff != 0):
        print("-1" if curr_diff < 0 else "1")
        found = True
        break

if (not found):
    print("0")
