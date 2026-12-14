### Floyd Warshall
'''
사용: 모든 노드 -> 모든 노드 최단 경로
다이나믹 프로그래밍 유형

점화식: D_ab = min(D_ab, D_ak + D_kb)
노드 k를 거쳐 가는 경로와 기존 경로 중 더 짧은 값을 선택

노드의 갯수가 500개 이하인 경우

'''

INF = int(1e9)

n = int(input())
m = int(input())
graph = [[INF] * (n + 1) for _ in range(n + 1)]

for i in range(n + 1):
    graph[i][i] = 0

for _ in range(m):
    a, b, c = map(int, input().split())
    graph[a][b] = c

for k in range(1, n+1):
    for a in range(1, n+1):
        for b in range(1, n+1):
            graph[a][b] = min(graph[a][b], graph[a][k] + graph[k][b])

for row in graph:
    for col in row:
        if col == INF:
            print('INFINITY', end=' ')
        else:
            print(f'{col:8}', end=' ')
    print()