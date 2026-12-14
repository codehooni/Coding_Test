### [문제6] 특정 거리의 도시 찾기 ###

'''
1. Idea
- BFS
- 최단 거리를 모두 구한다.
- K와 같은 값을 찾는다.
- 오름차순 출력

2. Time Complexity
- O(V+E) < 1,300,000

3. Data Structure
- paths: int list
'''
from collections import deque
import sys
input = sys.stdin.readline

N, M, K, X = map(int, input().split())
edges = [[] for _ in range(N+1)]
for _ in range(M):
    f, t = map(int, input().split())
    edges[f].append(t)

paths = [-1 for _ in range(N+1)]

queue = deque([X])
paths[X] = 0

while queue:
    n = queue.popleft()

    for next_n in edges[n]:
        if paths[next_n] == -1:
            queue.append(next_n)
            paths[next_n] = paths[n] + 1

isFound = False
for node, path in enumerate(paths):
    if path == K:
        isFound = True
        print(node)

if not isFound:
    print(-1)