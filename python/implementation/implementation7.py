### [문제7] 로봇 청소기 ###

"""
1. Idea
- 청소 x -> 청소
- 4칸중 청소하지 않은 칸 확인
- 빈칸 있다면 반시계 방향(-1)으로 회전
- 청소 x -> 전진
- 반복
- if 청소칸 x
    - 방향 유지하고 한 칸 후진
    - if 벽 종료
=> 청소한 칸의 갯수

2. Time Complexity
- O(NM) < 2,500

3. Data Structure
- count: int
"""

import sys
input = sys.stdin.readline

N, M = map(int, input().split())
r, c, d = map(int, input().split())
area = [list(map(int, input().split())) for _ in range(N)]

direction = [
    (-1, 0),
    (0, 1),
    (1, 0),
    (0, -1)
]

count = 0

while True:
    if area[r][c] == 0:
        area[r][c] = 2
        count += 1

    has_empty = False
    for dr, dc in direction:
        if area[r+dr][c+dc] == 0:
            has_empty = True
            break

    if has_empty:
        d = (d - 1) % 4
        nr, nc = r + direction[d][0], c + direction[d][1]

        if 0<=nr<N and 0<=nc<M and area[nr][nc] == 0:
            r, c = nr, nc
    else:
        r, c = r - direction[d][0], c - direction[d][1]
        if not (0<=r<N and 0<=c<M) or area[r][c] == 1:
            break

print(count)