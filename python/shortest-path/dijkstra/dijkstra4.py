### [문제4] 파티 ###

'''
1. Idea
- 모든 학생이 자신 -> X번 마을로 이동 후 귀가까지 가장 오래 걸리는 학생 찾아내기

- N이 1,000까지 있으니 dijkstra (floyd 불가)

- 모든 학생에 대해서 반복
    - dijkstra

2. Time Complexit
- O(ElogV) < 100,000 * 1,000 (생각보다 큰데 floyd는 여기에 10배)
- 그렇기 때문에 모든 집에서 한 집은 reverse하면 100,000 * 2

3. Data Structure
- original_edges: adjacency list
- reverse_edges: adjacency list
- original_distance: int list
- reverse_distance: int list
'''

import sys, heapq
input = sys.stdin.readline
INF = int(1e9)

N, M, X = map(int, input().split())
original_edges = [[] for _ in range(N+1)]
reverse_edges = [[] for _ in range(N+1)]
for _ in range(M):
    A, B, T = map(int, input().split())
    original_edges[A].append((B, T))
    reverse_edges[B].append((A, T))

original_distance = [INF for _ in range(N+1)]
reverse_distance = [INF for _ in range(N+1)]

def dijkstra(distance, edges, start):
    distance[start] = 0
    h = [(distance[start], start)]

    while h:
        curr_dist, curr_node = heapq.heappop(h)

        if distance[curr_node] < curr_dist:
            continue

        for next_node, edge_cost in edges[curr_node]:
            new_cost = curr_dist + edge_cost

            if new_cost < distance[next_node]:
                distance[next_node] = new_cost
                heapq.heappush(h, (new_cost, next_node))

for distance, edges in [(original_distance, original_edges), (reverse_distance, reverse_edges)]:
    dijkstra(distance, edges, X)

answer = 0
for i in range(1, N+1):
    answer = max(
        answer,
        reverse_distance[i] + original_distance[i]
    )

print(answer)