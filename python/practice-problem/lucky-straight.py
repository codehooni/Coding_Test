### [문제3] Lucky Straight ###

'''
1. Idea
- 우선 문자열로 받고 반으로 자르기
- int로 변환후 더하기

2. Time Complexity
- O(L) 99,999,999

3. Data Structure
- left, right: int
'''

import sys
input = sys.stdin.readline

N = input().strip()
half = len(N) // 2

if sum(map(int, N[:half])) == sum(map(int, N[half:])):
    print("LUCKY")
else:
    print("READY")  