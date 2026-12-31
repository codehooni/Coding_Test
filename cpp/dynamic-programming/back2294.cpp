/*

« 동전 2 »

1. 아이디어
- dp[i][k]: i번째 동전까지 사용하여 k를 만들 수 있는 **최소** 동전 개수
- dp[i][0] = 0
- dp[i][k] = min(dp[i - 1][k], dp[i][k - coin[i]] + 1) (k >= coin[i])

2. 시간복잡도
- O(NK); N ≤ 100, K ≤ 10,000

3. 자료구조
- coin: vector<int>
- dp: vector<vector<int>>

*/

#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    constexpr int IMP = 1e9;

    // Input Data
    int n, k; cin >> n >> k;

    vector<int> coin(n);
    for(int& c: coin) cin >> c;

    // Logic
    vector<vector<int>> dp(n + 1, vector<int>(k + 1));
    for(int j = 1; j <= k; j++) dp[0][j] = IMP;

    for(int i = 1; i <= n; i++) {
        int c = coin[i - 1];
        for(int j = 0; j < c && j <= k; j++) dp[i][j] = dp[i - 1][j];
        for(int j = c; j <= k; j++) dp[i][j] = min(dp[i - 1][j], dp[i][j - c] + 1);
    }

    if(dp[n][k] == IMP) dp[n][k] = -1;
    cout << dp[n][k];

    return 0;
}