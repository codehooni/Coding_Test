### [문제5] 회의실 배정 ###
"""
1. 아이디어
- 시간 빨리 끝나는 순으로 정렬 (같은 시간은 시간 짧은순 정렬)
- for 앞에서부터 시간 픽스
    - 회의 시간 리스트 순차 확인
    - 겹치면 패스
    - 안 겹치면 회의 시간 리스트에 추가

2. 시간복잡도
- O(NlogN) < 100,000 * 16

3. 자료구조
- 시간 튜플 리스트
- 마지막으로 넣은 회의 끝나는 시간 lastTime'
- count
"""
import sys
input = sys.stdin.readline

N = int(input())
times = []
lastTime = 0
count = 0

for _ in range(N):
    times.append(tuple(map(int, input().split())))

times = sorted(times, key=lambda x: (x[1], x[0]))

for startTime, endTime in times:
    if startTime >= lastTime:
        lastTime = endTime
        count += 1

print(count)