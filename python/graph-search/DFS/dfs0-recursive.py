"""
함수 호출
→ 현재 노드 check
→ 현재 노드 처리
→ 이웃 반복
    → if 아직 안 갔으면 재귀 호출
"""

def dfs(graph, start, visited):

    visited[start] = True
    print(start)

    for nextNode in graph[start]:
        if not visited[nextNode]:
            dfs(graph, nextNode, visited)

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

visited = [False] * len(graph)

dfs(graph, 1, visited)