### [문제1] 숨바꼭질 ###

'''
1. Idea
- 수빈이가 위치 N 에서 K까지 최소 시간
- 행동: N-1, N+1, N*2

- 세개의 행동을 다음 노드로 두고 BFS로 가장 먼저 발견하면 최소 시간

2. Time Complxity
- O(E + V) < 200,000

3. Data Structure
- None
'''

from collections import deque
import sys
input = sys.stdin.readline

N, K = map(int, input().split())

def bfs(start):
    visited = [False] * 100_001
    
    visited[start] = True
    queue = deque([(start, 0)])

    while queue:
        node, depth = queue.popleft()

        if node == K:
            return depth

        for next_node in [node-1, node+1, node*2]:
            if 0 <= next_node <= 100_000 and not visited[next_node]:
                visited[next_node] = True
                queue.append((next_node, depth+1))

print(bfs(N))

