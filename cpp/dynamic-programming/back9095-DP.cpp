/*

1. 아이디어
- dp[n] = dp[n - 1] + dp[n - 2] + dp[n - 3]

2. 시간복잡도
- 테케에서 10이 274였으니 11도 괜찮을 것 같다.

3. 자료구조

*/

#include <iostream>
#include <vector>

#define MAX_N 11

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    cin >> n;

    vector<int> dp(MAX_N + 1, 0);
    dp[1] = 1, dp[2] = 2, dp[3] = 4;

    for(int i = 4; i <= MAX_N; i++) {
        dp[i] = dp[i - 1] + dp[i - 2] + dp[i - 3];
    }

    for(int i = 0; i < n; i++) {
        int goal;
        cin >> goal;
        cout << dp[goal] << '\n';
    }

    return 0;
}