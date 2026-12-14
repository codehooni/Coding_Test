### [문제1] 문자열 뒤집기 ###

'''
1. Idea
- for 문자열
    - flag가  다르면 flag 그 숫자로 변경 and count 증가
- 최솟값 반환

2. Time Complexity
- O(N) < 1,000,000

3. Data Structure
- S : int list
- count : int list
- flag : int
'''

import sys
input = sys.stdin.readline

S = list(map(int, input().strip()))
count = [0, 0]
flag = S[0]

for s in S:
    if s != flag:
        count[flag] += 1
        flag = s
        
count[flag] += 1

print(min(count))