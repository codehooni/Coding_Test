### [문제7] 부분 수열의 합 ###

'''
1. 아이디어
- 부분 수열의 합이 S
- Permutation

2. 시간복잡도
- nCr O(N2^N) <  (1<=r<=20) (N<20)

3. 자료구조
- 

'''

import sys
input = sys.stdin.readline

N, S = map(int, input().split())

from itertools import combinations
num_list = list(map(int, input().split()))
count = 0

for r in range(1, N + 1):
    for nums in combinations(num_list, r):
        if sum(nums) == S:
            count += 1

print(count)

