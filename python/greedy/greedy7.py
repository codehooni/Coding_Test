### [문제7] 주유소 ###

'''
1. 아이디어
- 다른 도시로 가는데 기름이 필요 1KM/L
- L -> R 최소 비용

- 현재 위치보다 더 싼 곳으로 먼저 이동 CP * KM
- 이걸 가장 싼 곳까지 반복
- 가장 싼 곳에 위치할 경우 만땅 채우고 진격

2. 시간복잡도
- O(N) < 100,000

3. 자료구조
- min_price: int
'''

import sys
input = sys.stdin.readline

N = int(input())
D = list(map(int, input().split()))
P = list(map(int, input().split()))
D.insert(0, 0)

min_price = min(P)
curr_city = 0
total = 0

while True:
    distance = 0

    if P[curr_city] == min_price:
        for i in range(curr_city+1, N):
            distance += D[i] 
        total += min_price * distance
        break

    for next_city in range(curr_city+1, N):
        distance += D[next_city]
        if P[next_city] < P[curr_city]:
            total += P[curr_city] * distance
            curr_city = next_city

            break

print(total)