/*

1. 아이디어
- dp[x]: 지금까지 본 동전으로 x원을 만드는 경우의 수
- dp[0] = 1
- dp[x] += dp[x - c] (c를 안 쓰는 경우 + c를 하나 이상 쓰는 경우)

2. 시간복잡도
- O(NK); N ≤ 100, K ≤ 10,000

3. 자료구조
- dp: vector<int>

*/

#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k; cin >> n >> k;
    vector<int> coin(n); for(int& c: coin) cin >> c;

    vector<int> dp(k + 1);
    dp[0] = 1;

    for(int c: coin)
        for(int x = c; x <= k; x++)
            dp[x] += dp[x - c];

    cout << dp[k];

    return 0;
}