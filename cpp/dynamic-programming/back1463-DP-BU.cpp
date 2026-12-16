/*
1. Idea
- dp[i]: i를 만들기 위한 최소 연산 횟수
    - dp[1] = 0
    - dp[i] = min(dp[i / 3], dp[i / 2], dp[i - 1]) + 1

2. Time Complexity
- O(N); N ≤ 1,000,000

3. Data Structure
- dp: vector<int>

*/

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

constexpr int MAX_N = 1'000'000;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    // Input Data
    int n;
    cin >> n;

    // Initialize Data
    vector<int> dp(n + 1);

    for(int i = 2; i <= n; i++) {
        dp[i] = min({
                    (i % 3 == 0) ? dp[i / 3] : MAX_N,
                    (i % 2 == 0) ? dp[i / 2] : MAX_N,
                    dp[i - 1]
                }) + 1;
    }

    // Logic
    cout << dp[n];

    return 0;
}