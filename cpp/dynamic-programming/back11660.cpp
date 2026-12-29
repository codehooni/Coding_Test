/*

« 구간 합 구하기 5 »

1. 아이디어
- dp[i][j] : (1, 1)-(i, j)의 합
- dp[i][j] = 입력값 + dp[i][j - 1] + dp[i - 1][j] - dp[i - 1][j - 1]
- (x1, y1)-(x2, y2) = 
    sum(x2, y2) - sum(x1 - 1, y2) - sum(x2, y1 - 1) + sum(x1 - 1, y1 - 1)

2. 시간복잡도
- O(N^2 + M); N ≤ 1024, M ≤ 100,000

3. 자료구조
- dp: vector<vector<int>> (합 최대 약 10.5억)

*/

#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M; cin >> N >> M;

    vector<vector<long long>> dp(N + 1, vector<long long>(N + 1));
    for(int i = 1; i <= N; i++) {
        for(int j = 1; j <= N; j++) {
            int x; cin >> x;
            dp[i][j] = x + dp[i][j - 1] + dp[i - 1][j] - dp[i - 1][j - 1];
        }
    }
        
    while(M--) {
        int x1, y1, x2, y2; cin >> x1 >> y1 >> x2 >> y2;

        cout << dp[x2][y2] - dp[x1 - 1][y2] - dp[x2][y1 - 1] + dp[x1 - 1][y1 - 1] << '\n';
    }

    return 0;
}