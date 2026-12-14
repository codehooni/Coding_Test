### [문제3] 케빈 베이컨의 6단계 법칙 ###

'''
1. Idea
- 케빈 베이컨 수: i에서 다른 모든 사람까지 최단 거리 합
- Floyd 사용
- 마지막에 각 사람마다 다른 사람 거리 합 구하기
- 최솟값을 갱신하되 겹치면 append

2. Time Complexity
- O(N^3) < 1,000,000

3. Data Structure
- graph: 2D int list

'''

import sys
input = sys.stdin.readline
INF = int(1e9)

N, M = map(int, input().split())

graph = [[INF] * (N+1) for _ in range(N+1)]

for i in range(N+1):
    graph[i][i] = 0

for _ in range(M):
    A, B = map(int, input().split())
    graph[A][B] = 1
    graph[B][A] = 1

for k in range(1, N+1):
    for a in range(1, N+1):
        for b in range(1, N+1):
            graph[a][b] = min(graph[a][b], graph[a][k] + graph[k][b])

# kebin beiken
answer = [INF]
min_sum = (INF, -1)
for i in range(1, N+1):
    total = sum(graph[i][1:])

    if total < min_sum[0]:
        min_sum = (total, i)

print(min_sum[1])