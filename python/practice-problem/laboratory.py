### [문제7] Laboratory ###

'''
1. Idea
- 벽을 순서대로 놔본다. 3중 for 문인데 안으로 갈 수록 방문 한거 제외하고
- 바이러스 퍼지는 로직 BFS or DFS
- 안전영역 초기화

2. Time Complexity
- O() < 64C3 * 64 ~= 2,666,496

3. Data Structure
- area: 2D int list
- safe_area: int
'''
from collections import deque

def bfs(copied_area, start):
    queue = deque([start])

    while queue:
        r, c = queue.popleft()

        for dr, dc in [(0, 1), (1, 0), (0, -1), (-1, 0)]:
            nr, nc = r + dr, c + dc

            if 0<=nr<N and 0<=nc<M and copied_area[nr][nc] == 0:
                copied_area[nr][nc] = 2
                queue.append((nr, nc))
                

import sys
input = sys.stdin.readline

N, M = map(int, input().split())
area = [list(map(int, input().split())) for _ in range(N)]
virus = []
for r in range(len(area)):
    for c in range(len(area[0])):
        if area[r][c] == 2:
            virus.append((r, c))

safe_area = 0
for i in range(N*M):
    w1_r, w1_c = (i//M, i%M)
    if area[w1_r][w1_c] != 0:
        continue
    area[w1_r][w1_c] = 1

    for j in range(i+1, N*M):
        w2_r, w2_c = (j//M, j%M)
        if area[w2_r][w2_c] != 0:
            continue
        area[w2_r][w2_c] = 1

        for k in range(j+1, N*M):
            w3_r, w3_c = (k//M, k%M)
            if area[w3_r][w3_c] != 0:
                        continue
            area[w3_r][w3_c] = 1

            copied_area = [row[:] for row in area]
            for v_r, v_c in virus:
                bfs(copied_area, (v_r, v_c))

            count = 0
            for r in copied_area:
                count += r.count(0)
            safe_area = max(safe_area, count)
           
            area[w3_r][w3_c] = 0
        area[w2_r][w2_c] = 0
    area[w1_r][w1_c] = 0



print(safe_area)