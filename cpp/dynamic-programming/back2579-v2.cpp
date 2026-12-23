/*

1. 아이디어
- dp[i].first: 연속 1개 계단을 밟고 도착한 최대 점수
- dp[i].second: 연속 2개 계단을 밟고 도착한 최대 점수
- dp[i] = {max(dp[i - 2].first, dp[i - 2].second) + arr[i],
            dp[i - 1].first + arr[i]}

2. 시간복잡도
- O(N): N ≤ 300

3. 자료구조
- arr: vector<int>
- dp: vector<pair<int, int>>

*/

#include <iostream>
#include <vector>
#include <utility>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    // Input Data
    int n; cin >> n;

    vector<int> arr(n + 1);
    for(int i = 1; i <= n; i++) cin >> arr[i];

    // logic
    vector<pair<int, int>> dp(n + 1);
    dp[1] = {arr[1], 0};
    for(int i = 2; i <= (int) n; i++) 
        dp[i] = {max(dp[i - 2].first, dp[i - 2].second) + arr[i],
                    dp[i - 1].first + arr[i]};

    cout << max(dp[n].first, dp[n].second);

    return 0;
}