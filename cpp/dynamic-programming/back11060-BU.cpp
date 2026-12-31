/*

« 점프 점프 »

1. 아이디어
- dp[i]: i 위치에서 마지막까지 갈 수 있는 최소 횟수
- dp[n - 1] = 0
- dp[i] = min(dp[i + k] + 1) (1 ≤ k ≤  arr[i], i + k < n)
- dp[0] == INF : -1 출력

2. 시간복잡도
- O(NA); N ≤ 1,000, A ≤ 100

3. 자료구조
- arr: vector<int>
- dp: vector<int>
    - 최대 : 1,000
- 공간복잡도: O(N)

*/

#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    constexpr int INF = 1e9;

    // Input Data
    int n; cin >> n;
    vector<int> arr(n);
    for(int& x : arr) cin >> x;

    // Logic
    vector<int> dp(n, INF);
    dp[n - 1] = 0;

    for(int i = n - 2; i >= 0; i--) {
        for(int j = 1; j <= arr[i]; j++) {
            if(i + j > n - 1) break;
            dp[i] = min(dp[i], dp[i + j] + 1);
        }        
    }

    int answer = (dp[0] == INF) ? -1 : dp[0];
    cout << answer;

    return 0;
}
