### [문제7] 부분 수열의 합 - 비트마스크 + DP ###

'''
1. 아이디어
- 비트마스크를 사용
- mask를 1 ~ (1 << N) - 1 까지 반복
- D에 이전 결과 기록

2. 시간복잡도
- O(2^N) < 1,000,000

3. 자료구조
- mask: int
- count: int
- D: list
'''

import sys, math
input = sys.stdin.readline

N, S = map(int, input().split())
num_list = list(map(int, input().split()))
count = 0

D = [0] * (1 << N)

for mask in range(1, 1 << N):
    last_one_bit = mask & -mask
    prev_mask = mask ^ last_one_bit
    idx = last_one_bit.bit_length() - 1

    D[mask] = D[prev_mask] + num_list[idx]

    if D[mask] == S:
        count += 1

print(count)