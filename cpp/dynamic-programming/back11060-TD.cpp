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
- memo: vector<int>
    - 최대 : 1,000
- 공간복잡도: O(N)

*/

#include <iostream>
#include <vector>

using namespace std;

constexpr int INF = 1e9;

int n;
vector<int> arr;
vector<int> memo;

int dp(int i) {
    if(i == n - 1) return 0;

    if(memo[i] != -1) return memo[i];

    int res = INF;
    for(int j = 1; j <= arr[i]; j++) {
        if(i + j > n - 1) break;
        res = min(res, dp(i + j) + 1);
    }

    return memo[i] = res;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    // Input Data
    cin >> n;
    arr.resize(n);
    for(int& x : arr) cin >> x;

    // Logic
    memo.resize(n, -1);
    int answer = dp(0);
    if(answer == INF) cout << -1;
    else cout << answer;
    
    return 0;
}
