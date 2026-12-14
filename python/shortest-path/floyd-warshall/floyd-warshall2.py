### [문제2] 플로이드 ###

'''
1. Idea
- N개의 도시 M개의 버스
- 모든 도시에서 모든 도시로 가는 비용 출력

- Floyd-Warshall

2. Time Complexity
- O(N^3) < 1,000,000

3. Data Structure
- graph: 2D int list
'''

import sys
input = sys.stdin.readline
INF = int(1e9)

N = int(input())
M = int(input())
graph = [[INF] * (N+1) for _ in range(N+1)]
for _ in range(M):
    A, B, C = map(int, input().split())
    graph[A][B] = min(graph[A][B], C)

for i in range(N+1):
    graph[i][i] = 0

for k in range(1, N+1):
    for x in range(1, N+1):
        for y in range(1, N+1):
            graph[x][y] = min(graph[x][y], graph[x][k] + graph[k][y])


for row in graph[1:]:
    for col in row[1:]:
        if col == INF:
            print(0, end=' ')
        else:
            print(col, end=' ')
    print()
