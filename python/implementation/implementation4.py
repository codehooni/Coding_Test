### [문제4] 문자열 재정렬 ###
"""
1. Idea
- 문자를 순회하며 문자와 숫자를 나누어 저장
- 문자는 sort
- 숫자는 add

2. Time Complexity
- O(NlogN) < 10,000 * 13.3

3. Data Structure
- text: str
- number: int

"""

import sys
input = sys.stdin.readline

S = input().strip()
text = []
number = 0

for s in S:
    if s.isdigit():
        number += int(s)
    else:
        text.append(s)

text = sorted(text)
result = ''.join(text)

if number != 0:
    result += str(number)

print(result)