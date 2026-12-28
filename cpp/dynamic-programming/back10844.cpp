/*

«쉬운 계단 수»

1. 아이디어
- dp[i][k]: 길이가 i이고 마지막 자리가 k인 계단 수의 개수
- dp[1][0] = 0, dp[1][k] = 1 (1 ≤ k ≤ 9)
- dp[i][0] = dp[i - 1][1], dp[i][k] = dp[i - 1][k - 1] + dp[i - 1][k + 1] (1 ≤ k ≤ 8), dp[i][9] = dp[i - 1][8]

2. 시간복잡도
- O(N); N ≤ 100

3. 자료구조
- dp: vector<vector<int>>

*/

#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    constexpr int MOD = 1'000'000'000;

    int n; cin >> n;
    vector<vector<int>> dp(n + 1, vector<int>(10));
    for(int k = 1; k <= 9; k++) dp[1][k] = 1;

    for(int i = 2; i <= n; i++) {
        dp[i][0] = dp[i - 1][1];
        for(int k = 1; k <= 8; k++) dp[i][k] = (dp[i - 1][k - 1] + dp[i - 1][k + 1]) % MOD;
        dp[i][9] = dp[i - 1][8];
    }

    int answer = 0;
    for(int k = 0; k <= 9; k++) answer = (answer + dp[n][k]) % MOD;
    cout << answer;

    return 0;
}