### [문제2] 만들 수 없는 금액 ###

'''
1. Idea
- GREEDY
- 동전을 오름차순 정렬
- target = 현재 만들 수 없는 가장 작은 금액
- 동전을 하나씩 확인
    - coin > target이면 target을 만들 수 없으므로 종료
    - 아니면 target += coin

2. Time Complexity
- O(NlogN) < 1,000 * 3

3. Data Structure
- coins: int list
- target: int
'''

import sys
input = sys.stdin.readline

N = int(input())
coins = list(map(int, input().split()))
coins.sort()
target = 1

for coin in coins:
    if target < coin:
        break

    target += coin

print(target)