### [문제1] 전보 ###

'''
1. Idea
- 다익스트라인데 노드가 많으니 Heapq 사용

2. Time Complexity
- O(ElogV) < 200,000 * 15

3. Data Structure
- queue: heapq
- times: int list
- graph: 2D int list

'''
import sys, heapq
input = sys.stdin.readline
INF = int(1e9)

N, M, C = map(int, input().split())
times = [INF] * (N + 1)
graph = [[] for _ in range(N + 1)]

for _ in range(M):
    X, Y, Z = map(int, input().split())
    graph[X].append((Y, Z)) # Y까지 가는 비용 Z

def dijkstra(start):
    times[start] = 0
    h = [(times[start], start)]

    while h:
        current_time, current_country = heapq.heappop(h)

        if current_time > times[current_country]:
            continue

        for next_country, next_time in graph[current_country]:
            new_time = next_time + current_time

            if new_time < times[next_country]:
                times[next_country] = new_time
                heapq.heappush(h, (new_time, next_country))

    max_time = 0
    count = 0
    for t in times:
        if t != INF and t != 0:
            max_time = max(max_time, t)
            count += 1

    print(count, max_time)
    
dijkstra(C)