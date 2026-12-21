/*
1. 아이디어
- dp[i]: 최소 i명 이상의 고객을 확보하기 위한 최소 비용
- dp[0] = 0
- dp[i] = min(dp[i], dp[max(0, i - n)] + p)
  (p: 광고 비용, n: 확보 고객 수)

2. 시간복잡도
- O(CN); C ≤ 1,000, N ≤ 20

3. 자료구조
- arr: vector<Node>
- dp: vector<int>
- 공간복잡도: O(C + N)
*/

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct Node {
    int p;
    int n;
};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int C, N; cin >> C >> N;

    vector<Node> arr(N);
    for(auto& e: arr) cin >> e.p >> e.n;

    vector<int> dp(C + 1, 100'000);
    dp[0] = 0;
    for(int i = 1; i <= C; i++)
        for(const auto& [p, n]: arr)    
            dp[i] = min(dp[i], dp[max(0, i - n)] + p);

    cout << dp[C];

    return 0;
}
