/*

1. 아이디어
- 내 위에 있는 수를 계속 더하고 더하고 더한다.
- dp[i][j] += max(dp[i - 1][j - 1], dp[i - 1][j])

2. 시간복잡도
- O(N^2); N ≤ 500

3. 자료구조
- dp: vector<vector<int>>
    - 최대값 ≤ 5,000,000

*/

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    // Input Data
    int n;
    cin >> n;

    vector<vector<int>> dp(n + 2, vector<int>(n + 2, 0));
    for(int i = 1; i <= n; i++)
        for(int j = 1; j <= i; j++)
            cin >> dp[i][j];
    
    // Logic
    for(int i = 1; i <= n; i++)
        for(int j = 1; j <= i; j++)
            dp[i][j] += max(dp[i - 1][j - 1], dp[i - 1][j]);

    cout << *max_element(dp[n].begin(), dp[n].end());
        
    return 0;
}