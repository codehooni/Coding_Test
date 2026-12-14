### [문제3] 왕실의 나이트 ###
"""
1. Idea
- 좌표를 정수형으로 변환
- for delta
    - 범위를 넘어가는가?
        - no -> count += 1

(edited)
- 입력 좌표를 숫자 좌표로 변환
- 나이트가 이동할 수 있는 8가지 방향을 전부 확인
- 보드 안에 들어오는 경우만 count

2. Time Complexity.
- O(1) < 8

(edited)
- 항상 8번 확인
- O(1)

3. Data Structure
- delta
- count

(edited)
- 현재 좌표 r, c
- 8개의 이동방향 delta
- count
"""

import sys
input = sys.stdin.readline

pos = input().strip()
r, c = int(pos[1]), ord(pos[0]) - ord('a') + 1
delta = [
    (-1, 2),
    (-2, 1),
    (-2, -1),
    (-1, -2),
    (1, -2),
    (2, -1),
    (2, 1),
    (1, 2),
]

count = 0

for dr, dc in delta:
    nr, nc = r + dr, c + dc

    if 1 <= nr <= 8 and 1 <= nc <= 8:
        count += 1


print(count)