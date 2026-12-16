/*

1. 아이디어
- dp[1] = 1
- dp[2] = 1
- dp[3] = 1
- dp[4] = 2
- dp[5] = 2
- dp[i] = dp[i - 5] + dp[i - 1]

2. 시간복잡도
- O(N); N ≤ 100

3. 자료구조
- dp: array<long long, MAX_N + 1>

*/

#include <iostream>
#include <array>

using namespace std;

constexpr int MAX_N = 100;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    // Initialize Data
    array<long long, MAX_N + 1> dp{};
    dp[1] = 1;
    dp[2] = 1;
    dp[3] = 1;
    dp[4] = 2;
    dp[5] = 2;
    for(int i = 6; i <= MAX_N; i++) {
        dp[i] = dp[i - 5] + dp[i - 1];
    }

    // Logic
    int n;
    cin >> n;
    while(n--) {
        int x;
        cin >> x;
        cout << dp[x] << '\n';
    }

    return 0;
}