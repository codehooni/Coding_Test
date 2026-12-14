### [문제 4] 문자열 압축 ###

'''
1. Idea
- for 문자열 길이 절반
    - 문자열을 각각 자른다
    - 이전 문자 저장해두고 현재랑 같은지 확인
        - 같으면 count 증가
        - 다르면 새로운 문자열에 추가
    - 각각마다 길이 저장
- 최솟값 반환

2. Time Complexity
- O(N^2) < 1,000,000

3. Data Structure
- last_str: str
- count: int
- new_str: str
- results: int list
'''

import sys
input = sys.stdin.readline

s = str(input().strip())
L = len(s)

answer = L

for comp_len in range(1, L // 2 + 1):
    last_str = s[:comp_len]
    count = 1
    new_str = ''

    for i in range(comp_len, L, comp_len):
        now_str = s[i:i+comp_len]

        # 같으면 숫자 추가
        if last_str == now_str:
            count += 1

        # 다르면 문자열에 추가
        else:
            if count == 1:
                new_str += last_str
            else:
                new_str += str(count) + last_str
            count = 1
            last_str = now_str

    # 마지막
    if count == 1:
        new_str += last_str
    else:
        new_str += str(count) + last_str

    answer = min(answer, len(new_str))

print(answer)