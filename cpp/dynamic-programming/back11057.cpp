/*

« 오르막 수 »

1. 아이디어
- dp[i][j] : 수의 길이가 i일 때, j(0 ~ 9)의 갯수
- dp[0][j] = 0, dp[i][0] = 1
- dp[i][j] = dp[i][j - 1] + dp[i - 1][j]

2. 시간복잡도
- O(N^2); N ≤ 1,000

3. 자료구조
- dp: vector<vector<int>>

*/

#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    constexpr int MOD = 10'007;

    int n; cin >> n;
    vector<vector<int>> dp(n + 1, vector<int>(10, 1));

    for(int j = 1; j <= 9; j++) dp[0][j] = 0;

    for(int i = 1; i <= n; i++)
        for(int j = 1; j <= 9; j++)
            dp[i][j] = (dp[i][j - 1] % MOD + dp[i - 1][j]) % MOD;

    int answer = 0;
    for(int j = 0; j <= 9; j++) answer = (answer + dp[n][j]) % MOD;
    cout << answer;

    return 0;
}