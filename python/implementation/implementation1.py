### [문제1] 상하좌우 ###
"""
1. Idea
- movePlan을 기준으로 for
    - 벽을 만나면 pass
    - 아니면 계속 실행

2. Time Complexity
- O(K) < 100

3. Data Structures
- r, c
- movePlan
"""

def getDxDy(c):
    match c:
        case 'R': return 0, 1
        case 'U': return -1, 0
        case 'L': return 0, -1
        case 'D': return 1, 0

import sys
input = sys.stdin.readline

N = int(input())
movePlan = input().split()

x, y = 1, 1

for mp in movePlan:
    dx, dy = getDxDy(mp)
    nx, ny = x + dx, y + dy

    if 0 < nx <= N and 0 < ny <= N:
        x, y = nx, ny

print(x, y)