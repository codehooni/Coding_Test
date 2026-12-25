/*

« 평범한 배낭 »

1. 아이디어
- Problem:    NS("ABCD", 5)
- Subproblem: NS("ABC", 5), NS("ABC", 1) (D의 무게 = 4)

- Top-Down
- dp(i, w): arr[i]를 넣거나 안 넣은 경우 중 1~i번 물건만 고려하고, 용량이 w 이하일 때의 최대 value

- dp(i, 0) = 0 (무게가 0인 경우 value = 0)
- dp(0, w) = 0 (아무것도 넣지 않은 경우 value = 0)
- dp(i, w) = max(dp(i - 1, w - w[i]) + v[i], dp(i - 1, w))

2. 시간복잡도
- O(NK);  N ≤ 100, K ≤ 100,000

3. 자료구조
- arr: vector<pair<int, int>>
- memo: vector<vector<int>>

*/

#include <iostream>
#include <vector>
#include <utility>
#include <algorithm>

using namespace std;

constexpr int NEG_INF = -1e9;

vector<pair<int, int>> arr;
vector<vector<int>> memo;

int NS(int i, int w) {
    if(w < 0) return NEG_INF;
    if(i == 0 || w == 0) return 0;

    if(memo[i][w] != -1) return memo[i][w];

    memo[i][w] = max(NS(i - 1, w - arr[i].first) + arr[i].second, NS(i - 1, w));

    return memo[i][w];
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int N, K;
    cin >> N >> K;
    
    arr.resize(N + 1);
    for(int i = 1; i <= N; i++) cin >> arr[i].first >> arr[i].second;

    memo.resize(N + 1, vector<int>(K + 1, -1));
    cout << NS(N, K);

    return 0;
}
