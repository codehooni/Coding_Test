/*

1. 아이디어
- 아래 두 칸 중 큰 값을 더해 올라간다 (Bottom-Up)
- dp[i][j] += max(dp[i + 1][j], dp[i + 1][j + 1])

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
    for(int i = n - 1; i >= 1; i--)
        for(int j = 1; j <= i; j++)
            dp[i][j] += max(dp[i + 1][j], dp[i + 1][j + 1]);

    cout << dp[1][1];
        
    return 0;
}