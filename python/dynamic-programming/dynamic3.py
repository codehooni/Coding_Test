### [문제3] 효율적인 화폐 구성 ###

'''
1. 아이디어
- 최소한의 화폐 갯수, impossible -1

- 먼저 떠오르는 것: Greedy
- 하지만, 결과가 있는데 안 나올 수가 있다.

- 그냥 전문제랑 거의 유사
Goal: 15
Coins: 2 3
- 15를 만들기 위해서 d[13], d[12]의 결과를 먼저 생각
- d[12]: d[10], d[9]
...
- d[3]: d[1], d[0]
-> DP

2. 시간복잡도
- O(NM) < 1,000,000

3. 자료구조
- d: list
'''

import sys
input = sys.stdin.readline
INF = 10_001

N, M = map(int, input().split())

coins = []
for i in range(N):
    coins.append(int(input()))

d = [INF] * (M+1)
d[0] = 0

for x in range(1, M+1):
    for c in coins:
        if x >= c and d[x - c] != INF:
            d[x] = min(d[x], d[x - c] + 1)

if d[M] == INF:
    print(-1)
else:
    print(d[M])