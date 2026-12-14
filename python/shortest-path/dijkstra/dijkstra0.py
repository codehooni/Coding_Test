'''
<최단 경로 문제>

한 지점 -> 한 지점
한 지점 -> 모든 지점
모든 지점 -> 모든 지점

표현 : 노드 + 간선

<다익스트라 최단경로 알고리즘>
특정 노드 -> 다른 모든 노드로 가는 최단 경로


과정:
1. 출발 노드 설정
2. 최단 거리 테이블 초기화
3. 방문하지 않은 노드 중에 최단 거리가 가장 짧은 노드를 선택 (like Greedy)
4. 해당 노드를 거쳐 다른 노드로 가는 비용을 계산하여 최단 거리 테이블을 갱신
5. 위 과정에서 3번과 4번을 반복
'''
import sys
input = sys.stdin.readline
INF = int(1e9)

n, m = map(int, input().split())
start = int(input())
graph = [[] for i in range(n + 1)]
visited = [False] * (n + 1)
distance = [INF] * (n + 1)

for _ in range(m):
    a, b, c = map(int, input().split())
    graph[a].append((b, c))

def get_smallest_node():
    min_value = INF
    index = 0
    for i in range(1, n + 1):
        if distance[i] < min_value and not visited[i]:
            min_value = distance[i]
            index = i
    return index

def dijkstra(start):
    distance[start] = 0
    visited[start] = True

    for next_n, dist in graph[start]:
        distance[next_n] = dist

    for _ in range(n - 1):
        now = get_smallest_node()
        visited[now] = True
        
        for next_n, dist in graph[now]:
            dist += distance[now]

            if dist < distance[next_n]:
                distance[next_n] = dist

dijkstra(start)

for i in range(1, n + 1):
    if distance[i] == INF:
        print('INFINITY')
    else:
        print(distance[i])