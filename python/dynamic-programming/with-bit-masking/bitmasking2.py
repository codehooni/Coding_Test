### [문제8] 계단 수 ###

'''
1. 아이디어
- 길이 N 계단 개수 구하기 (1e9으로 나누고)

- 숫자를 하나씩 증가 (1e100)-1까지 말도 안 된다...
- 각 숫자마다 나올 수 있는 옆 자리 숫자는 제한 되어있다.
    - +1 or -1 => 10 * 2^(N-1) < 10 * 2^99 < 10 * 1e10
    - 이것도 미친 시간 복잡도를 자랑합니다..
- D[i][j]: 길이가 i이고 j가 끝인 경우의 수
    - D[i][j] = D[i-1][j-1] + D[i-1][j+1] (j == 0: D[i-1][j+1], j == 9: D[i-1][j-1])
    
2. 시간복잡도


3. 자료구조


'''

import sys
input = sys.stdin.readline

N = int(input())

D = [[[0] * (1 << 10) for _ in range(10)] for _ in range(N + 1)]

for i in range(1, 10):
    D[1][i][1 << i] = 1

for i in range(2, N + 1):
    for j in range(10):
        for mask in range(1 << 10):
            new_mask = mask | (1 << j)
            if j == 0:
                D[i][j][new_mask] += D[i-1][j+1][mask]
            elif j == 9:
                D[i][j][new_mask] += D[i-1][j-1][mask]
            else:
                D[i][j][new_mask] += D[i-1][j-1][mask] + D[i-1][j+1][mask]
            D[i][j][new_mask] %= 1_000_000_000

count = 0
for c in range(10):
    count += D[N][c][(1 << 10) - 1]

print(count % int(1e9))