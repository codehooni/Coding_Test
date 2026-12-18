/*

1. 아이디어
- dp[0] = 0 
- dp[i] = min(dp[i - 3], dp[i - 5]) + 1

2. 시간복잡도
- O(N); N ⩽ 5,000

3. 자료구조
- dp: vector<int>

*/

#include <iostream>
#include <vector>

using namespace std;

constexpr int INF = 5000;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<int> dp(N + 1, INF);
    dp[0] = 0;

    for(int i = 3; i <= N; i++)
        for(int bag : {3, 5})
            if(i >= bag && dp[i - bag] != INF)
                dp[i] = min(dp[i], dp[i - bag] + 1);

    if(dp[N] == INF) dp[N] = -1;
    
    cout << dp[N];

    return 0;
}