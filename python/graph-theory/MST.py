'''
MST (Minimum Spanning Tree)
- Kruskal's Algorithm
    1. 오름차순 정렬
    2. 사이클 발생?
    3. 반복

성능: O(ElogE) 
'''

def find_parent(parent, x):
    if parent[x] != x:
        parent[x] = find_parent(parent, parent[x])
        return parent[x]
    return parent[x]

def union_parent(parent, a, b):
    a = find_parent(parent, a)
    b = find_parent(parent, b)

    if a < b:
        parent[b] = a
    else:
        parent[a] = b

v, e = map(int, input().split())

parent = [i for i in range(v + 1)]

edges = sorted(
    (tuple(map(int, input().split())) for _ in range(e)),
    key = lambda x: x[2]
)
result = 0

for edge in edges:
    a, b, cost = edge
    if find_parent(parent, a) == find_parent(parent, b):
        continue

    union_parent(parent, a, b)
    result += cost

print(result)
    
