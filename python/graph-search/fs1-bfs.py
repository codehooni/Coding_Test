### [문제1] 음료수 얼려 먹기 ###
"""
1. Idea
- 이번엔 BFS
- for 모든 칸
    - if 0
        - BFS 탐색
        - 0을 모두 1로 변경

2. Time Complexity
- O(V+E) < 1,000,000 + 4 * 1,000,000

3. Data Structur
- board : int list
- count : int
"""

from collections import deque

def bfs(board, r, c):
    queue = deque([(r, c)])
    board[r][c] = 1

    while queue:
        cr, cc = queue.popleft()

        for dr, dc in [(0, 1), (-1, 0), (0, -1), (1, 0)]:
            nr, nc = cr + dr, cc + dc
            if 0 <= nr < len(board) and 0 <= nc < len(board[0]) and board[nr][nc] == 0:
                queue.append((nr, nc))
                board[nr][nc] = 1

import sys
input = sys.stdin.readline

N, M = list(map(int, input().split()))
board = [list(map(int, input().strip())) for _ in range(N)]
count = 0

for r in range(N):
    for c in range(M):
        if board[r][c] == 0: # not visited
            bfs(board, r, c)
            count += 1

print(count)