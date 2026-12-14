'''
개념:
기본적으로 Dijkstra는 O(V^2)의 시간복잡도를 가져 5,000개 이하의 데이터에서 작동할 수 있다.
그렇기 때문에 우리는 Heap 자료구조(삽입: O(logN), 삭제: O(logN))를 이용해서 10,000개의 노드도 커버 가능하다.
=> O(ElogV)

사용:
import heapq

h = []
heapq.heeppush(h, value)
heapq.heappop(h)
'''
import sys, heapq
input = sys.stdin.readline
INF = int(1e9)

n, m = map(int, input().split())
start = int(input())
graph = [[] for _ in range(n + 1)]
distance = [INF] * (n + 1)

for _ in range(m):
    a, b, c = map(int, input().split())
    graph[a].append((b, c))

def dijkstra(start):

    distance[start] = 0
    h = [(distance[start], start)] # distance가 왼쪽으로 가야 거리기준 오름차순 정렬

    while h:
        currDist, currNode = heapq.heappop(h)

        if currDist > distance[currNode]:
            continue
        
        for nextNode, nextDist in graph[currNode]:
            nextDist += currDist

            if nextDist < distance[nextNode]:
                distance[nextNode] = nextDist
                heapq.heappush(h, (nextDist, nextNode))

dijkstra(start)

for i in range(1, n + 1):
    if distance[i] == INF:
        print('INFINITY')
    else:
        print(distance[i])