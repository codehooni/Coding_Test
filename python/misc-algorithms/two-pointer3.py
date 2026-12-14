### [문제 2] 부분합 (백준1806) ###

'''
1. 아이디어
- S이상이 되는 부분 합 중 shortest

- two pointer 에서 등호를 부등호로 변경
- count 대신 가장 짧은 길이를 저장

2. 시간복잡도
- O(N) < 100,000

3. 자료구조
- end: int
- total: int
- min_len: int
'''

import sys
input = sys.stdin.readline

N, S = map(int, input().split())
numbers = list(map(int, input().split()))

end = 0
total = 0
min_len = N + 1

for start in range(N):

    while total < S and end < N:
        total += numbers[end]
        end += 1

    if total >= S:
        min_len = min(min_len, end - start)

    total -= numbers[start]

if min_len == N + 1:
    print(0)
else:
    print(min_len)