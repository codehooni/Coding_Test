### [문제1] 미래 도시 ###

'''
1. Idea
- 플로이드를 사용해서 구하기
- 다 구한뒤 1 -> K -> X 구하기

2. Time Complexity
- O(N^3) < 1,000,000

3. Data Structure
- graph: int list
'''

import sys
input = sys.stdin.readline
INF = int(1e9)

N, M = map(int, input().split())
edges = [tuple(map(int, input().split())) for _ in range(M)]
X, K = map(int, input().split())

graph = [[INF] * (N + 1) for _ in range(N + 1)]
for n1, n2 in edges:
    graph[n1][n2] = 1
    graph[n2][n1] = 1

for i in range(N + 1):
    graph[i][i] = 0

for k in range(1, N + 1):
    for a in range(1, N + 1):
        for b in range(1, N + 1):     
            graph[a][b] = min(graph[a][b], graph[a][k] + graph[k][b])


if graph[1][K] == INF or graph[K][X] == INF:
    print(-1)
else:
    print(graph[1][K] + graph[K][X])