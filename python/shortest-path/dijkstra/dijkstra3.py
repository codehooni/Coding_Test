### [문제3] 도시 간 최소 비용 ###

'''
1. Idea
- S -> E까지 가는 최소 비용 Dijkstra

- 기본 다익스트라 문제

2. Time Complexit
- O(ElogV) < 1,000,000

3. Data Structure
- distance: int list

'''
import heapq

import sys
input = sys.stdin.readline
INF = int(1e9)

N = int(input())
M = int(input())

edges = [[] for _ in range(N + 1)]
for _ in range(M):
    a, b, c = map(int, input().split())
    edges[a].append((b, c))
S, E = map(int, input().split())

def dijkstra(start):
    distance = [INF for _ in range(N + 1)]
    distance[start] = 0
    h = [(distance[start], start)]

    while h:
        curr_dist, curr_node = heapq.heappop(h)

        if distance[curr_node] < curr_dist:
            continue

        for next_node, edge_cost in edges[curr_node]:
            new_dist = curr_dist + edge_cost

            if new_dist < distance[next_node]:
                distance[next_node] = new_dist
                heapq.heappush(h, (new_dist, next_node))

    return distance

result = dijkstra(S)
print(result[E])