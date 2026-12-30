/*

« 카드 구매하기 »

1. 아이디어
- 카드를 고르는 경우를 순서대로 나열 될 수 있도록 backtracking을 한다.
- 중복되는 경우 (ex. 1, 1 -> 2, 2 -> 2)를 가지치기한다.
- dp(i, x): i번째 카드팩부터 써서 x장을 살 때의 최대 금액
- dp(i, x) = max(dp(i, x - (i + 1)) + card[i], dp(i + 1, x))

2. 시간복잡도
- O(N^2); N ≤ 1,000

3. 자료구조
- card: vector<int>
- memo: vector<vector<int>>

*/

#include <iostream>
#include <vector>

using namespace std;

int n;
vector<int> card;
vector<vector<int>> memo;

int dp(int i, int x) {
    if(x == 0) return 0;
    if(x < 0 || i == n) return -1e9;

    if(memo[i][x] != -1) return memo[i][x];

    return memo[i][x] = max(dp(i, x - (i + 1)) + card[i], dp(i + 1, x));
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    card.resize(n);
    for(int& x: card) cin >> x;
    memo.resize(n + 1, vector<int>(n + 1, -1));

    cout << dp(0, n);

    return 0;
}