### [문제1] 연결 요소의 개수 ###

'''
1. Idea
- 연결 요소의 갯수 구하기

- for 1 ~ N
- if visisted -> continue
- count += 1
- visited 표시하며 전진

2. Time Complxity
- O(V+E) < 1000 + 499500

3. Data Structure
- visited: bool list
- count: int
'''

import sys
input = sys.stdin.readline  
sys.setrecursionlimit(10**6)

N, M = map(int, input().split())
edges = [[] for _ in range(N+1)]
for _ in range(M):
    a, b = map(int, input().split())
    edges[a].append(b)
    edges[b].append(a)

def dfs(start):
    visited[start] = True

    for next_node in edges[start]:
        if not visited[next_node]:
            dfs(next_node)

visited = [False for _ in range(N+1)]
count = 0

for i in range(1, N+1):
    if not visited[i]:
        dfs(i)
        count += 1

print(count)