/*

« 퇴사 »

1. 아이디어
- i일 상담을 하면 dp[i-1] + P를 종료일에 반영하고, 안 하면 dp[i-1]을 그대로 가져온다.

2. 시간복잡도
- 2차원은 O(N²), 1차원은 O(N)

3. 자료구조
- 배열(vector)

*/

#include <iostream>
#include <vector>
#include <utility>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;
    vector<pair<int, int>> plan(n + 1); // [Time, Price]
    for(int i = 1; i <= n; i++) cin >> plan[i].first >> plan[i].second;

    vector<vector<int>> dp(n + 1, vector<int>(n + 1));
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= n; j++) {
            if(j < i + plan[i].first - 1) dp[i][j] = dp[i - 1][j];
            else dp[i][j] = max(dp[i - 1][j], plan[i].second + dp[i - 1][i - 1]);
        }
    }

// #define DEBUG
#ifdef DEBUG
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= n; j++) {
            cout << dp[i][j] << ' ';
        }
        cout << endl;
    }
#endif
#ifndef DEBUG
    cout << dp[n][n];
#endif
    return 0;
}