### [문제 1] 구간 합 구하기 4 ###

'''
1. 아이디어
- for 문으로 prefix-sum 구하기

2. 시간복잡도
- O(M) < 100,000

3. 자료구조
- prefix-sum: int list
'''

import sys
input = sys.stdin.readline

N, M = map(int, input().split())
numbers = list(map(int, input().split()))
question = [tuple(map(int, input().split())) for _ in range(M)]

prefix_sum = [0]
for i in range(N):
    prefix_sum.append(prefix_sum[i] + numbers[i])

for left, right in question:
    print(prefix_sum[right] - prefix_sum[left - 1])