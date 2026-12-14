### [문제5] 뱀 ###

'''
1. Idea
- 1초에 한 번씩 뱀 이동(방향)
- 뱀의 머리를 이동시킨다. queue.append()
- 벽이거나 자기 자신 -> 게임 오버
- 사과 -> 꼬리 그대로
- 빈칸 -> 꼬리 한 칸 짧게 queue.popleft()
- X초가 끝나고 왼쪽(L) or 오른쪽(D) 회전하기

2. Time Complexity
- O(T)
- T = 게임 종료까지 걸린시간
- 매 초 이동 / 충돌 확인 / 사과 확인 / 꼬리 제거가 평균 O(1)

3. Data Structure
- area: 2D int list (0: empty, 1: apple)
- body: deque
- body_set: set
- change_list: deque
- r, c: int
'''

from collections import deque
import sys
input = sys.stdin.readline

N = int(input())
K = int(input())
apple_map = [tuple(map(int, input().split())) for _ in range(K)]
L = int(input())
change_list = deque((int(t), d) for t, d in (input().split() for _ in range(L)))

area = [[0] * (N+1) for _ in range(N+1)]
for r, c in apple_map:
    area[r][c] = 1

body = deque([(1, 1)])
body_set = {(1, 1)}
r, c = 1, 1
direction = [
    (0, 1),
    (1, 0),
    (0, -1),
    (-1, 0)
]
curr_dirc = 0
time = 0

while True:
    time += 1

    dr, dc = direction[curr_dirc]
    r, c = r + dr, c + dc

    if not (1 <= r <= N and 1 <= c <= N) or (r, c) in body_set:
        break

    body.append((r, c))
    body_set.add((r, c))
    if area[r][c] == 1:
        area[r][c] = 0
    else:
        body_set.remove(body.popleft())

    if change_list and change_list[0][0] == time:
        _, change_dirc = change_list.popleft()
        if change_dirc == 'L':
            curr_dirc = (curr_dirc - 1) % 4
        if change_dirc == 'D':
            curr_dirc = (curr_dirc + 1) % 4

print(time)
        
    

