### [문제2] 특정한 최단 경로 ###

'''
1. Idea
- 1 -> v1 -> v2 -> N
- 1 -> v2 -> v1 -> N
- 중 최소를 구한다.
- 없으면 -1

- 1 graph
- v1 graph
- v2 graph
세가지 필요

- dijkstra

2. Time Complexity
- O(ElogV) < 200,000 * 10

3. Data Structure


'''

def dijkstra(start, dist):
    
    dist[start] = 0
    h = [(dist[start], start)]

    while h:
        curr_dist, curr_node = heapq.heappop(h)

        if curr_dist > dist[curr_node]:
            continue

        for next_node, next_dist in graph[curr_node]:
            next_dist += curr_dist

            if next_dist < dist[next_node]:
                dist[next_node] = next_dist
                heapq.heappush(h, (next_dist, next_node))

import sys, heapq
input = sys.stdin.readline
INF = int(1e9)

N, E = map(int, input().split())
graph = [[] for _ in range(N+1)] # 1~N 사용

for _ in range(E):
    a, b, c = map(int, input().split())
    graph[a].append((b, c))
    graph[b].append((a, c))

v1, v2 = map(int, input().split())
distance = [INF for _ in range(N+1)]
distanceV1 = [INF for _ in range(N+1)]
distanceV2 = [INF for _ in range(N+1)]

dijkstra(1, distance)
dijkstra(v1, distanceV1)
dijkstra(v2, distanceV2)

d = min(distance[v1] + distanceV1[v2] + distanceV2[N], distance[v2] + distanceV2[v1] + distanceV1[N])
if d >= INF:
    print(-1)

else:
    print(d)