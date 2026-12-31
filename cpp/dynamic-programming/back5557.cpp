/*

« 1학년 »

1. 아이디어
- dp[i][j]: 앞에서부터 i개의 수로 j를 만드는 경우의 수 (0 ≤ j ≤ 20)
- dp[1][첫 수] = 1
- dp[i + 1][j ± arr[i]] += dp[i][j]
- 답: dp[n - 1][마지막 수]

2. 시간복잡도
- O(N); N ≤ 100

3. 자료구조
- arr: vector<int>
- dp: vector<vector<long long>>

*/

#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    constexpr int MAX_K = 20;

    // Input Data
    int n; cin >> n;
    vector<int> arr(n);
    for(int i = 0; i < n; i++) cin >> arr[i];

    // Logic
    vector<vector<long long>> dp(n + 1, vector<long long>(MAX_K + 1));
    dp[1][arr.front()] = 1;

    for(int i = 1; i < n - 1; i++) {
        for(int j = 0; j <= MAX_K; j++) {
            if(dp[i][j] >= 1) {
                if(j + arr[i] <= MAX_K) dp[i + 1][j + arr[i]] += dp[i][j];
                if(j - arr[i] >= 0) dp[i + 1][j - arr[i]] += dp[i][j];
            }
        }
    }

    cout << dp[n - 1][arr.back()];

    return 0;
}