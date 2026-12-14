"""
1. 아이디어
2. 시간복잡도
3. 자료구조
"""

# import collections

# # s = input().strip()
# # parts = s.split()
# text = ''.join(['A', 'B'])
# idx = ord('c') - ord('a')
# print(idx)

# query = [1, 2, 3, 4]
# r1, c1, r2, c2 = [x - 1 for x in query]
# print(r1, c1, r2, c2)

# print((lambda a, b: a + b) (3, 7))
# students = [('홍길동', 30), ('아무개', 20)]
# print(sorted(students, key=lambda x: x[1], reverse = True))
# if all([True, False]):
#     print('True')
# print(abs(-1))

# from collections import deque
# queue = deque()
# queue.append(1)
# queue.popleft()

# from itertools import permutations, combinations
# l = [0] * (50)
# a = list(permutations(l, 2))
# b = list(combinations(l, 2))
# print(len(a))
# print(len(b))

# import math
# print(math.gcd(60, 15))
# print(60 * 15 // math.gcd(60, 15))
# perm = math.perm(50, 2)
# comb = math.comb(50, 2)
# print(perm)
# print(comb)

from collections import deque
# N = 3
# def bfs(start):
#     visited = [False for _ in range(N+1)]
#     visited[start] = True
#     queue = deque([start])

#     while queue:
#         cur = queue.popleft()

#         for nxt in graph[cur]:
#             if not visited[nxt]:
#                 visited[nxt] = True
#                 queue.append(nxt)

# N = 1
# dist = [-1] * (N+1)
# dist[1] = 0
# queue = deque([1])

# while queue:
#     cur = queue.popleft()

#     for nxt in graph[cur]:
#         if dist[nxt] == -1:
#             dist[nxt] = dist[cur] + 1
#             queue.append(nxt)


# D = [(0, 1), (1, 0), (0, -1), (-1, 0)]
# q = deque([(0, 0)])

# while q:
#     r, c = q.popleft()

#     for dr, dc in D:
#         nr, nc = r + nr, c + nc

#         if 0<=nr<N and 0<=nc<M and board[nr][nc] == 1:
#             board[nr][nc] = board[r][c] + 1
#             q.append((nr, nc))


# import sys
# sys.setrecurtionlimit(10**6)
# N = 10
# visited = [False for _ in range(N + 1)]

# def dfs(start):
#     visited[start] = True

#     for nxt in graph[start]:
#         if not visited[nxt]:
#             dfs(nxt)


# count = 0
# for i in range(1, N+1):
#     if not visited[i]:
#         dfs(i)
#         count += 1

# import heapq
# INF = int(1e9)

# def dijkstra(start):
#     distance = [INF for _ in range(N + 1)]
#     distance[start] = 0
#     h = [(0, start)]

#     while h:
#         curr_dist, curr_node = heapq.heappop(h)

#         if curr_dist > distance[curr_node]:
#             continue

#         for next_node, edge_cost in graph[curr_node]:
#             new_dist = curr_dist + edge_cost

#             if new_dist < distance[next_node]:
#                 distance[next_node] = new_dist
#                 heapq.heappush(h, (new_dist, next_node))

#     return distance


# INF = int(1e9)

# graph = [[INF] * (N + 1) for _ in range(N + 1)]

# for i in range(N+1):
#     graph[i][i] = 0

# for _ in range(M):
#     A, B, C = map(int, input().split())
#     graph[A][B] = min(graph[A][B], C)

# for k in range(1, N+1):
#     for a in range(1, N+1):
#         for b in range(1, N+1):
#             graph[a][b] = min(graph[a][b], graph[a][k] + graph[k][b])


# answer = len(s)

# for step in range(1, len(s) // 2 + 1)
#     prev = s[:step]

#     count = 1
#     compressed = ''

#     for i in range(step, len(s), step):
#         cur = s[i:i + step]

#         if cur == prev:
#             count += 1
#         else:
#             compressed += (str(count) if count >= 2 else '') + prev
#             prev = cur
#             count = 1

#     compressed += (str(count) if count >= 2 else '') + prev
#     answer = min(answer, len(compressed))