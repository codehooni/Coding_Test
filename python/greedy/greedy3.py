### [문제3] 모험가 길드 ###
"""
1. 아이디어
- 가장 높은 모험도 오름차수 정렬
- 모험가를 앞에서부터 한 명씩 현재 그룹에 추가
- 현재 그룹 인원수가 현재 모헙가의 공포도 이상이면 그룹 생성
    - result += 1
    - 현재 그룹 인원 수 = 0
- 끌가지 확인한 뒤 남은 인원은 그룹을 만들 수 없으면 제외

2. 시간복잡도
- O(NlogN) < 100,000 * 16.6

3. 자료구조
- int list
- index
- member
- 결과 result
"""
import sys
input = sys.stdin.readline

N = int(input())
adventureLevels = list(map(int, input().split()))
adventureLevels = sorted(adventureLevels)

member = 0
result = 0

for a in adventureLevels:
    member += 1
    
    if member >= a:
        result += 1
        member = 0

print(result)