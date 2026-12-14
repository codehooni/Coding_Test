### [문제2] 시각 ###
"""
1. Idea
- 초(0~59)를 하나씩 늘리며 N시까지 반복
    - HH:mm:ss 3이 포함되어 있는지 확인
    - 있으면 count
(edited)
- 00:00:00부터 N:59:59까지 모든 시각을 완전탐색
- 각 시각의 시/분/초에 숫자 3이 하나라도 있으면 count 증가

2. Time Complexity
- O(N) < 3600 * 23

(edited)
- O((N+1) x 60 x 60) = O(N)
- 최대 24 x 60 x 60 = 86,400번이므로 충분

3. Data Structure
- count

(edited)
- N
- count
- 각 자리 숫자를 확인하기 위한 times
"""
def hasThree(h, m, s):
    return '3' in str(h) + str(m) + str(s)

import sys
input = sys.stdin.readline

N = int(input())

count = 0

for h in range(N + 1):
    for m in range(60):
        for s in range(60):
            if hasThree(h, m, s):
                count += 1

print(count)