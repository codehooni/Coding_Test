/*

« 제곱수의 합 »

1. 아이디어
- dp[i]: i를 만들기 위한 최소 제곱 항의 개수
- if i == 제곱수 : dp[i] = 1
- else : dp[i] = min(dp[k] + dp[i - k]) (k: i보다 작은 모든 제곱수)

2. 시간복잡도
- O(N√N); N ≤ 100,000

3. 자료구조
- dp: vector<int>
- k: vector<int>

*/

#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    constexpr int MAX_V = 100'000;

    int n; cin >> n;
    vector<int> dp(n + 1, MAX_V);
    dp[0] = 0;

    for(int i = 1; i <= n; i++)
        for(int j = 1; j * j <= i; j++)
            dp[i] = min(dp[i], dp[i - j * j] + 1);
    
    cout << dp[n];

    return 0;
}