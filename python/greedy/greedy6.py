### [문제6] 볼링공 고르기 ###

'''
1. 아이디어
- 서로 무게가 공을 골라야한다.
- 번호가 다르면 다른 공이다.

- 무게별로 모아보기 (counter 사용)
- 첫번째 사람이 먼저 고른다. 두번재 사람은 다른 무게에서 고르기 (반복)
- 첫번째 사람이 고른 공의 다음 공을 선택한다. 두번째 사람은 똑같이.
- 모두 경우의 수 더하기
2. 시간복잡도
- O(N + M^2) < 1,100

3. 자료구조
- group: int list
- count: int
'''

from collections import Counter
import sys
input = sys.stdin.readline

N, M = map(int, input().split())
K = map(int, input().split())

group = Counter(K)

count = 0

for i in range(1, M+1): # 첫번째 사람이 고르는 것
    for j in range(i+1, M+1): # 두번째 사람이 고르는 것
        count += group[i] * group[j]
print(count)