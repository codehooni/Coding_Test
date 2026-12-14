### [문제1] 개미 전사 ###

'''
1. 아이디어
- D[i] = max(D[i - 1], D[i - 2] + food[i])

2. 시간복잡도
- O(n) < 100

3. 자료구조
- d: list
'''

import sys
input = sys.stdin.readline

N = int(input())
K = list(map(int, input().split()))

d = [-1] * 100

def dynamic(x):
    if x == 0:
        return K[x]
    if x == 1:
        return max(K[0], K[1])

    if d[x] != -1:
        return d[x]

    d[x] = max(dynamic(x-1), dynamic(x-2) + K[x])
    return d[x]

print(dynamic(N-1))