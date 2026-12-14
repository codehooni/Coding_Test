### [문제7] 부분 수열의 합 - 비트마스크 ###

'''
1. 아이디어
- 비트마스크를 사용
- mask를 1 ~ (1 << N) - 1 까지 반복

2. 시간복잡도
- O(2^N) < 1,000,000

3. 자료구조
- mask: int
'''

import sys
input = sys.stdin.readline

N, S = map(int, input().split())
num_list = list(map(int, input().split()))
count = 0

for mask in range(1, 1 << N):
    total = 0

    for i in range(N):
        if (mask >> i) & 1:
            total += num_list[i]

    if total == S:
        count += 1

print(count)