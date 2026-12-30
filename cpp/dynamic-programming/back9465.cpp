/*

« 스티커 »

1. 아이디어
- dp[i]: i번째 스티커 점수의 최댓값
- dp[0] = {0, 0}
- dp[i] = { max(dp[i - 1].second, dp[i - 2].second) + dp[i].first,
            max(dp[i - 1].first, dp[i - 2].first) + dp[i].second}

2. 시간복잡도
- O(NT); N ≤ 100,000

3. 자료구조
- dp: vector<pair<int, int>>
    - 최대: 10,000,000 (가능)
*/

#include <iostream>
#include <vector>
#include <utility>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int T; cin >> T;

    while(T--) {
        int N; cin >> N;

        vector<pair<int, int>> dp(N + 1);
        for(int i = 1; i <= N; i++) cin >> dp[i].first;
        for(int i = 1; i <= N; i++) cin >> dp[i].second;

        for(int i = 2; i <= N; i++) {
            dp[i] = { max(dp[i - 1].second, dp[i - 2].second)  + dp[i].first,
                      max(dp[i - 1].first,  dp[i - 2].first) + dp[i].second };
        }

// #define DEBUG
#ifdef DEBUG
        for(int i = 1; i <= N; i++) cout << dp[i].first << ' ';
        cout << '\n';
        for(int i = 1; i <= N; i++) cout << dp[i].second << ' ';
        cout << '\n';
#endif

#ifndef DEBUG
        cout << max(dp[N].first, dp[N].second) << '\n';
#endif
    }

    return 0;
}
