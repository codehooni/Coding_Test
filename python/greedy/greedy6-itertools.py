### [문제6] 볼링공 고르기 ###

'''
1. 아이디어
- 서로 무게가 공을 골라야한다.
- 번호가 다르면 다른 공이다.

- combination but not same pound
- for combi
    - 무게가 같은가?
        - yes -> continue
        - no -> count

2. 시간복잡도
- O(N^2) < 1,000,000

3. 자료구조
- group: int list
- count: int
'''
from itertools import combinations

import sys
input = sys.stdin.readline

N, M = map(int, input().split())
K = map(int, input().split())

count = 0
for b1, b2 in combinations(K, 2):
    if b1 == b2:
        continue

    count += 1

print(count)