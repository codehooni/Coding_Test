/*

« 이친수 »

1. 아이디어
- dp[i][j] : i자리 이친수 중 j(0, 1)로 끝나는 것의 개수
- dp[1][0] = 0, dp[1][1] = 1
- dp[i][0] = dp[i - 1][0] + dp[i - 1][1], dp[i][1] = dp[i - 1][0]
- 바로 앞 항만 쓰므로 pair 하나로 줄임 (first: 0으로 끝남, second: 1로 끝남)

2. 시간복잡도
- 시간 O(N), 공간 O(1); N ≤ 90

3. 자료구조
- dp: pair<long long, long long> (N = 90일 때 약 2.88 × 10^18이라 int 불가)

*/

#include <iostream>
#include <utility>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;
    pair<long long, long long> dp = {0, 1};

    for(int i = 2; i <= n; i++) dp = {dp.first + dp.second, dp.first};

    cout << dp.first + dp.second;

    return 0;
}