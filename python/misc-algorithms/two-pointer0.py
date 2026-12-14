### 특정한 합을 가지는 부분 역속 수열 찾기 ###

N = 5
M = 5
arr = [1, 2, 3, 2, 5]

end = 0
total = 0
count = 0

for start in range(N):

    while total < M and end < N:
        total += arr[end]
        end += 1

    if total == M:
        count += 1

    total -= arr[start]

print(count)