'''
D Y N A M I C  P R O G R A M M I N G

- Top-Down (Memoization, Caching) #recurtion
- Bottom-Up

문제 조건:
1. 최적 부분 구조 (Optimal Substructure)
    큰 문제 -> 작은 문제 -> 모아서 정답
2. 중복되는 부분 문제 (Overlapping Subproblem)
    동일한 작운 문제 반복적

Example
1. 피보나치

'''

# def fibo(x):
#     if x == 1 or x == 2:
#         return 1
#     return fibo(x-1) + fibo(x-2)

# fibo(4)

d = [0] * 101

def f(x):
    if x == 1 or x == 2:
        return 1
    if d[x] != 0:
        return d[x]

    d[x] = f(x - 1) + f(x - 2)
    return d[x]

print(f(4))
