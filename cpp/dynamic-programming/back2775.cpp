/*

1. 아이디어
- dp[0][j] = j
- dp[i][0] = 0
- dp[i][j] = dp[i][j - 1] + dp[i - 1][j]

- 1부터 14까지 모든 방을 미리 구해둔다.

2. 시간복잡도
- O(KN); K ≤ 14, N ≤ 14
- 사실상 상수

3. 자료구조
- dp: vector<vector<int>>

*/

#include <iostream>
#include <vector>
#include <numeric>

constexpr int MAX_K = 14, MAX_N = 14;

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    // Initialize Data
    vector<vector<int>> dp(MAX_N + 1, vector<int>(MAX_K + 1, 0));

    iota(dp[0].begin(), dp[0].end(), 0);

    for(int i = 1; i <= MAX_N; i++)
        for(int j = 1; j <= MAX_K; j++)
            dp[i][j] = dp[i][j - 1] + dp[i - 1][j];

    // Logic
    int tc;
    cin >> tc;

    while(tc--) {
        int k, n;
        cin >> k >> n;
        cout << dp[k][n] << '\n';
    }

    return 0;
}