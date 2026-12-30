/*

« 오르막 수 »

1. 아이디어
- dp[j] = dp[j] + dp[j - 1]

2. 시간복잡도
- O(N); N ≤ 1,000

3. 자료구조
- dp: vector<int>

*/

#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    constexpr int MOD = 10'007;

    int n; cin >> n;
    vector<int> dp(10); dp[0] = 1;

    for(int i = 0; i <= n; i++)
        for(int j = 1; j <= 9; j++)
            dp[j] = (dp[j] + dp[j - 1]) % MOD;

    cout << dp[9];

    return 0;
}