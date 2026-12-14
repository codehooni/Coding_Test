### [문제5] 무인 순찰 로봇 ###

"""
1. Idea
- while 1
    - for 4 방향
        - if 오른쪽이 내부 and 0
            - 이동
            - 1로 변경
            - 다시 for 문
        - else
            - continue
    - 뒤로 한칸 이동.
        - if 벽 or 밖
            - break

2. Time Complexity
- O(N^2) < 2,500

3. Data Structure
- board[N][N] : int
- r, c, d : int
- count : int
- dr, dc : int list
- isExit : bool
"""

import sys
input = sys.stdin.readline

N = int(input())
r, c, d = map(int, input().split())
board = [list(map(int, input().split())) for _ in range(N)]

direction = [(-1, 0), (0, 1), (1, 0), (0, -1)]

visited = [[False] * N for _ in range(N)]
visited[r][c] = True

count = 1

while True:
    moved = False

    for _ in range(4):
        # 오른쪽 확인
        right = (d + 1) % 4
        dr, dc = direction[right]
        nr, nc = r + dr, c + dc

        if (
            0 <= nr < N
            and 0 <= nc < N 
            and board[nr][nc] == 0
            and not visited[nr][nc]
        ):
            d = right
            r, c = nr, nc
            visited[r][c] = True
            count += 1
            moved = True
            break

        # 이동 실패 -> 왼쪽 회전
        d = (d - 1) % 4

    # 이동하면 다시 오른쪽부터 탐색
    if moved:
        continue

    # 4 방향 다 돌고 나서 실패 -> 후진
    dr, dc = direction[d]
    br, bc = r - dr, c - dc

    if not (0 <= br < N and 0 <= bc < N) or board[br][bc] == 1:
        break

    r, c = br, bc

print(count)