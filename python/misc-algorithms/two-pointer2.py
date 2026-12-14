### [문제 2] 수들의 합 2 ###

'''
1. 아이디어
- 기본 2-pointer

2. 시간복잡도
- O(N) < 10,000

3. 자료구조
- end: int
- total: int
- count: int
'''

import sys
input = sys.stdin.readline

N, M = map(int, input().split())
numbers = list(map(int, input().split()))

# Settings
end = 0
total = 0
count = 0

for start in range(N):

    while total < M and end < N:
        total += numbers[end]
        end += 1

    if total == M:
        count += 1

    total -= numbers[start]

print(count)