### [문제4] 백준 11399 ATM ###
"""
1. 아이디어
- 오름차순으로 세우기
- for 앞에서 부터 더하기 (누적)

2. 시간복잡도
- O(NlogN) < 1,000 * 3

3. 자료구조
- 사람수 N
- 이용시간 times
- 합 결과 result
"""
import sys
input = sys.stdin.readline

N = int(input())
times = list(map(int, input().split()))
result = 0

times = sorted(times)

for i in range(N):
    result += times[i] * (N-i)

print(result)