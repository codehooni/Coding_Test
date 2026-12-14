### [문제2] 1로 만들기 ###

'''
1. 아이디어
- 5/3/2/-1

- 5 -> 3 -> 2 순서로 나눌 수 있는 지 먼저 확인
- 없으면 -1
- 근데, 16에서 막힌다. -1을 하는게 더 낫다.
- 그러면 F(16)을 F(8)과 F(15)로 나누고 두 값을 비교하는게 낫겠다.

- F(N) = min(F(N/5), F(N/3), F(N/2), F(-1))

2. 시간복잡도
- O(N) < 30,000

3. 자료구조
- d: list
'''

import sys
input = sys.stdin.readline

X = int(input())

d = [0] * (X + 1)

for i in range(2, X + 1):
    d[i] = d[i - 1] + 1

    if i % 5 == 0:
        d[i] = min(d[i], d[i // 5] + 1)
    if i % 3 == 0:
        d[i] = min(d[i], d[i // 3] + 1)
    if i % 2 == 0:
        d[i] = min(d[i], d[i // 2] + 1)

print(d[X])