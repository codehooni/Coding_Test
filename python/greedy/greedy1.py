### [문제1] 1이 될 때까지 ###
"""
1. 아이디어:
- N을 K의 배수가 될 때까지 1번을 수행 
- N이 K의 배수가 되면 2번만 계속 수행

2. 시간복잡도:
- O(N) < 100,000
-몫 활용 -> O(logk N)

3. 자료구조:
- N과 K를 받는다.
- count
"""
import sys
input = sys.stdin.readline

N, K = list(map(int, input().split()))
count = 0

# main
while N != 1:
    if N < K:
        count += N - 1
        break

    if N % K == 0:
        N //= K
        count += 1

    else:
        remain = N % K
        N -= remain
        count += remain

print(count)