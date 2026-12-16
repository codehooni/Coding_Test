/*

1. 아이디어
- dp[0][k] = 1 (0 ≤ k ≤ 30)
- dp[i][i-1] = 0
- dp[i][j] = dp[i][j - 1] + dp[i - 1][j - 1]

2. 시간복잡도
- O(N^2 + T); N ≤ 30

3. 자료구조
- dp: vector<vector<int>>
    - 최댓값 해보고 안 나오면 다시 long long 으로 해보기
    - 155,117,520이게 찍어보니 최대값인듯
    - C(30, 15) = 155,117,520

*/

#include <iostream>
#include <vector>

constexpr int MAX_N = 30;

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    // Initialize Data
    vector<vector<int>> dp(MAX_N + 1, vector<int>(MAX_N + 1));

    for(int j = 0; j <= MAX_N; j++) 
        dp[0][j] = 1;

    for(int i = 1; i <= MAX_N; i++)
        for(int j = i; j <= MAX_N; j++)
            dp[i][j] = dp[i][j - 1] + dp[i - 1][j - 1];

    // Logic
    int n;
    cin >> n;

    while(n--) {
        int w, e;
        cin >> w >> e;
        cout << dp[w][e] << '\n';
    }

    return 0;
}