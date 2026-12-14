### [문제5] 병사 배치하기 ###

'''
1. 아이디어
- 열외 시켜야하는 병사의 숫자

- D[i]: 자신을 마지막으로 했을 때 최대 길이

- D[i] = max(D[i], D[j] + 1)

2. 시간복잡도
- O(N^2) < 4,000,000

3. 자료구조
- D: list
'''

import sys  
input = sys.stdin.readline

N = int(input())
soldiers = list(map(int, input().split()))

D = [1] * N

for i in range(N):
    for j in range(i):
        if soldiers[j] > soldiers[i]:
            D[i] = max(D[i], D[j] + 1)

print(N - max(D))

