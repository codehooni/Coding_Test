### [문제8] 로프 ###

'''
1. 아이디어
- 로프를 사용해 들 수 있는 최대 중량은?

- 무게를 내림차순 정렬
- 가장 무거운거 먼저 선택
    - 현재 무게 = 갯수 * 최소 무게
    - if 이전 무게 < 현재 무게:
        continue
    - else:
        break

2. 시간복잡도
- O(N) < 10,000

3. 자료구조
- max_pound: int
'''

import sys
input = sys.stdin.readline

N = int(input())
M = [int(input()) for _ in range(N)]
M.sort(reverse=True)

max_pound = 0

for i in range(N):
    possible_pound = (i + 1) * M[i]
    max_pound = max(max_pound, possible_pound)

print(max_pound)
