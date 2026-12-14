### 에라토스테네스의 체 알고리즘 ###

import math

N = 1000
prime = [True for _ in range(N + 1)]
prime[0] = prime[1] = False

for i in range(2, int(math.sqrt(N)) + 1):
    if prime[i]:
        for j in range(i * i, N + 1, i):
            if prime[j]:
                prime[j] = False

for i in range(N + 1):
    if prime[i]:
        print(i, end=' ')