/*

« 01타일 »

1. 아이디어
- dp[1] = 1, dp[2] = 2
- dp[i] = dp[i - 1] + dp[i - 2]

2. 시간복잡도
- O(N); N ≤ 1,000,000

3. 자료구조
- dp: vector<in>

*/

#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    constexpr int MOD = 15746;

    int n; cin >> n;

    int prev = 1, cur = 1;
    for(int i = 2; i <= n; i++) {
        int next = (prev + cur) % MOD;
        prev = cur;
        cur = next;
    }

    cout << cur;

    return 0;
}