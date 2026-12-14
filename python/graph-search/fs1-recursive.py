### [문제1] 음료수 얼려 먹기 ###
"""
1. Idea
- BFS, DFS 모두 비슷할 거 같아. DFS 재귀가 재밌으니 이걸로 해야지~
- for 모든 칸
    - if 0
        - DFS 탐색
        - 0을 모두 1로 변경

2. Time Complexity
- O(V+E) < 1,000,000 + 4 * 1,000,000

3. Data Structur
- board : int list
- count : int
"""

def dfs(board, r, c):
    board[r][c] = 1

    for dr, dc in [(0, 1), (-1, 0), (0, -1), (1, 0)]:
        nr, nc = r + dr, c + dc
        if 0 <= nr < len(board) and 0 <= nc < len(board[0]) and board[nr][nc] == 0:
            dfs(board, nr, nc)

import sys
input = sys.stdin.readline

N, M = list(map(int, input().split()))
board = [list(map(int, input().strip())) for _ in range(N)]
count = 0

for r in range(N):
    for c in range(M):
        if board[r][c] == 0: # not visited
            dfs(board, r, c)
            count += 1

print(count)