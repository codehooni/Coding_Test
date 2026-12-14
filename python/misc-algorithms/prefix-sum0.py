### 구간 합 ###

N = 5
arr = [10, 20, 30, 40, 50]

prefix_sum = [0]

for i in range(N):
    prefix_sum.append(prefix_sum[i] + arr[i])

left = 3
right = 4
print(prefix_sum[right] - prefix_sum[left - 1])