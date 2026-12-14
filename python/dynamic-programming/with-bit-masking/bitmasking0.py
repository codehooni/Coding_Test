### [문제6] 집합 ###

'''
1. 아이디어
- bin(1 << 20) 인 숫자를 사용
- add(x): 1 << (x-1) 비트 1
- remove(x): 1 << (x-1) 비트 0
- check(x): return 1 << (x-1) 
- toggle(x): !(1 << (x-1))
- all: 1 << 20 - 1
- empty: 0

2. 시간복잡도
- O(1) < 3,000,000

3. 자료구조
- s: int

'''

import sys
input = sys.stdin.readline

M = int(input())
s = 0

for _ in range(M):
    cmd = input().split()

    match cmd[0]:
        case 'add':
            x = int(cmd[1])
            s |= 1 << (x-1)
        case 'remove':
            x = int(cmd[1])
            s &= ~(1 << (x-1))
        case 'check':
            x = int(cmd[1])
            print(s >> x-1 & 1)
        case 'toggle':
            x = int(cmd[1])
            s ^= 1 << (x-1)
        case 'all':
            s = (1 << 20) - 1
        case 'empty':
            s = 0
        case _:
            pass


            
        
