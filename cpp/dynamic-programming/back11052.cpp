/*

« 카드 구매하기 »

1. 아이디어
- dp[x] : 현재 고른 카드를 가지고 x개를 만들기 위한 최대 가격
- dp[0] = 0
- dp[x] = max(dp[x], dp[x - p] + v) (p = price of card, v = value of card)

2. 시간복잡도
- O(N^2); N ≤ 1,000

3. 자료구조
- dp: vector<int>

*/

#include <iostream>
#include <vector>

using namespace std;


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;
    vector<int> card(n);
    for(int& x: card) cin >> x;

    vector<int> dp(n + 1);

    for(int i = 0; i < n; i++) {
        int v = card[i];

        for(int x = i + 1; x <= n; x++) {
            dp[x] = max(dp[x], dp[x - (i + 1)] + v);
        }

// #define DEBUG
#ifdef DEBUG
    for(int x: dp) cout << x << ' ';
    cout << '\n';
#endif

    }

#ifndef DEBUG
    cout << dp[n];
#endif
    
    return 0;
}