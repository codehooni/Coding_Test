### [문제2] 곱하기 혹은 더하기 ###

"""
1. 아이디어:
- 문자열을 숫자로 변환
- for문을 이용해 순회
- +와 x중 더 좋은 것 계속 선택

2. 시간복잡도:
- O(N) 

3. 자료구조:
- 문자열 string
- 결과 r
"""
import sys
input = sys.stdin.readline

string = input().strip()
r = int(string[0])

for i in range(1, len(string)):
    x = int(string[i])
    r = r + x if r + x > r * x else r * x

print(r)