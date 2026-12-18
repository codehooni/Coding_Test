/*

1. 아이디어
- F[0] = 0
- F[1] = 1
- F[n] = F[n - 1] + F[n - 2]

2. 시간복잡도
- O(N); N ≤ 90

3. 자료구조
- dp: vector<long long>

*/

#include <iostream>
#include <vector>

using namespace std;

constexpr int MAX_N = 90;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<long long> dp(MAX_N + 1, 0);
    dp[1] = 1;
    for(int i = 2; i <= MAX_N; i++)
        dp[i] = dp[i - 1] + dp[i - 2];
    
    int n; cin >> n;
    cout << dp[n];

    return 0;
}
