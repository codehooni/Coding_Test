'''

위상 정렬

사이클이 없어야 함! DAG(Direct Acyclic Graph)
DFS or Queue 가능

QUEUE
1. 진입차수가 0인 모든 노드를 큐에 넣기
2. 큐가 빌 때까지 반복
    1) 큐의 노드에서 나가는 간선을 그래프에서 제거
    2) 새롭게 진입차수가 0이 된 노드 큐에 넣기

성능: O(V + E)
    
'''
from collections import deque

v, e = map(int, input().split())
indegree = [0] * (v + 1)
graph = [[] for _ in range(v + 1)]

for _ in range(e):
    a, b = map(int, input().split())
    graph[a].append(b)
    indegree[b] += 1

def topological_sort():
    result = []
    q = deque()

    for i in range(1, v + 1):
        if indegree[i] == 0:
            q.append(i)

    while q:
        curr = q.popleft()
        result.append(curr)
        
        for next in graph[curr]:
            indegree[next] -= 1

            if indegree[next] == 0:
                q.append(next)

    for node in result:
        print(node, end=' ')

topological_sort()