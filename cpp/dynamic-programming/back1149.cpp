/*

1. 아이디어
- dp[i][c] = cost[i][c] + min(dp[i-1][다른 두 색])

2. 시간복잡도
- O(N); N ≤ 1,000

3. 자료구조
- dp: vector<vector<int>>

*/

#include <iostream>
#include <vector>
#include <algorithm>

enum { R, G, B };

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    // Input Data
    int n;
    cin >> n;

    vector<vector<int>> dp(n + 1, vector<int>(3));
    for(int i = 1; i <= n; i++) cin >> dp[i][R] >> dp[i][G] >> dp[i][B];

    // Logic
    for(int i = 2; i <= n; i++) {
        dp[i][R] += min(dp[i - 1][G], dp[i - 1][B]);
        dp[i][G] += min(dp[i - 1][R], dp[i - 1][B]);
        dp[i][B] += min(dp[i - 1][R], dp[i - 1][G]);
    }

    cout << min({dp[n][R], dp[n][G], dp[n][B]});

    return 0;
}   