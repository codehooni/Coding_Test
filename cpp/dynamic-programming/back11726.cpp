/*

« 2xn 타일링 »

1. 아이디어
- dp[i]: 2xi 에서 만들 수 있는 방법의 수
- dp[0] = 1
- dp[1] = 1
- dp[i] = dp[i - 1] + dp[i - 2]

2. 시간복잡도
- O(N); N ≤ 1,000

3. 자료구조
-  dp: vector<int>
    - long long 도 넘어간다. 10,007로 나눈 나머지를 저장

*/

#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n; cin >> n;

    vector<int> dp(n + 1, 1);
    for(int i = 2; i <= n; i++) dp[i] = (dp[i - 1] + dp[i - 2]) % 10'007;

    cout << dp[n];

    return 0;
}