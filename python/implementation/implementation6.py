### [문제6] 치킨 배달 ###

"""
1. Idea
- |r1 - r2| + |c1 - c2|
한 집의 치킨집 거리 = 현재 남아 있는 치킨집 중 가장 가까운 곳
도시의 치킨 거리 = 모든 집의 치킨 거리 합
최대 M개만 남기고 나머지 폐업
=> 도시의 치킨 거리 최솟값.

5 3
0 0 1 0 0
0 0 2 0 1
0 1 2 0 0
0 0 1 0 0
0 0 0 0 2

- 치킨 집 COMBINATIONS로 뽑기 (최대한 남기기)
    - 집 마다 반복
        - 선택된 치킨집을 모두 확인해서 최소 맨해튼 거리 계산
        - distance += 
    - min_distance 업데이트

2. Time Complexity
- O(13C6 * N) < 1,716 * 100 < 2,000,000

3. Data Structure
- chickens: combinations
- area
"""
def get_distance(r1, c1, r2, c2):
    return abs(r1 - r2) + abs(c1 - c2)

from itertools import combinations

import sys
input = sys.stdin.readline

N, M = map(int, input().split())
area = [list(map(int, input().split())) for _ in range(N)]

chickens = [
    (r, c)
    for r, row in enumerate(area)
    for c, value in enumerate(row)
    if value == 2
]

houses = [
    (r, c)
    for r, row in enumerate(area)
    for c, value in enumerate(row)
    if value == 1
]

min_distance = 1e9

for chicken_combi in combinations(chickens, M):
    total_distance = 0
    for house in houses:
        distance = 1e9
        for chicken in chicken_combi:
            distance = min(distance, abs(chicken[0] - house[0]) + abs(chicken[1] - house[1]))
        total_distance += distance

    min_distance = min(min_distance, total_distance)

print(min_distance)