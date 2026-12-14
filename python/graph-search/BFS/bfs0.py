"""
함수 호출
→ queue 생성 + start check
→ while queue
    → popleft
    → 현재 노드 처리
    → 이웃 반복
        → if 아직 안 갔으면
            queue에 넣기
            check
"""

from collections import deque

def bfs(graph, start):
    visited = [False] * len(graph)
    queue = deque([start])

    visited[start] = True

    while queue:
        v = queue.popleft()
        print(v)

        for i in graph[v]:
            if not visited[i]:
                queue.append(i)
                visited[i] = True

graph = [
    [],                
    [2, 3, 8],         
    [1, 7],         
    [1, 4, 5],      
    [3, 5],            
    [3, 4],      
    [7],      
    [2, 6, 8],        
    [1, 7]         
]

bfs(graph, 1)