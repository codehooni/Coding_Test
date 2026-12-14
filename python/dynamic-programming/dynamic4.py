### [문제4] 금광 ###

'''
1. 아이디어
- 금의 최댓값

- 이제 딱봐도 DP
1. D[0][0] ~ D[N][0] 을 먼저 구하기
2. K열부터 (K > 0)
    - D[N][K]: max(D[N-1][K-1], D[N][K-1], D[N+1][K-1]) + Self

2. 시간복잡도
- O(TNM) < 1,200,000

3. 자료구조
- D: 2D list
'''

import sys
input = sys.stdin.readline

T = int(input())

for _ in range(T):
    N, M = map(int, input().split())
    gold_list = list(map(int, input().split()))

    D = [[] for _ in range(N)]
    for i in range(N):
        D[i] = gold_list[i*M: (i*M)+M]

    for k in range(1, M):
        for i in range(N):
            if N == 1:
                D[i][k] = D[i][k-1] + D[i][k]
                continue

            if i-1 < 0:
                D[i][k] = max(D[i][k-1], D[i+1][k-1]) + D[i][k]
            elif i+1 >= N:
                D[i][k] = max(D[i-1][k-1], D[i][k-1]) + D[i][k]
            else:
                D[i][k] = max(D[i-1][k-1], D[i][k-1], D[i+1][k-1]) + D[i][k]

    print(max(D[i][M-1] for i in range(N)))