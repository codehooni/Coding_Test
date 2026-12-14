### [문제1] 줄 세우기 ###

'''
1. 아이디어
- topological-sort
- 작은 친구가 큰 친구를 가르키도록

2. 시간복잡도
- O(V + E) < 132,000

3. 자료구조
- result: int list
- indegree: int list
- q: queue
- graph: 2D int list
'''

import sys
input = sys.stdin.readline

from collections import deque

N, M = map(int, input().split())
indegree = [0] * (N + 1)
graph = [[] for _ in range(N + 1)]

def topological_sort():
    result = []
    q = deque()
    
    for i in range(1, N + 1):
        if indegree[i] == 0:
            q.append(i)

    while q:
        curr = q.popleft()
        result.append(curr)

        for next in graph[curr]:
            indegree[next] -= 1

            if indegree[next] == 0:
                q.append(next)

    for r in result:
        print(r, end=' ')

for _ in range(M):
    a, b = map(int, input().split())
    graph[a].append(b)
    indegree[b] += 1

topological_sort()