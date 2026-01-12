# https://codeforces.com/problemset/problem/236/A

import sys

username = sys.stdin.readline().strip()
print("CHAT WITH HER!" if len(set(list(username))) % 2 == 0 else "IGNORE HIM!")