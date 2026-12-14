"""
함수 호출
→ stack 생성 + start check
→ while stack
    → pop
    → 현재 노드 처리
    → 이웃 반복
        → if 아직 안 갔으면
            stack에 넣기
            check
"""

def dfs(graph, start, visited):

    stack = [start]
    visited[start] = True

    while stack:
        node = stack.pop()
        print(node)

        for nextNode in graph[node]:
            if not visited[nextNode]:
                stack.append(nextNode)
                visited[nextNode] = True
            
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