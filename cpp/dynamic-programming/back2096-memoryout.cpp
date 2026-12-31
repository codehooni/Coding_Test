/*

« 내려가기 »

1. 아이디어
- dp를 큰 값과 작은 값으로 각각 저장한다.
- min에서
- mi[i] = { min[i - 1][0 / 1], min[i - 1][0 / 1 / 2], min[i - 1][1 / 2] } + dp[i]
- max에서
- ma[i] = { max[i - 1][0 / 1], max[i - 1][0 / 1 / 2], max[i - 1][1 / 2] } + dp[i]
- 답: max(ma[n - 1]) min(mi[n - 1])
- n줄을 모두 저장해서 메모리 초과

2. 시간복잡도
- O(N); N ≤ 100,000

3. 자료구조
- mi, ma: vector<array<int, 3>>

*/

#include <iostream>
#include <array>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    // Input Data
    int n; cin >> n;

    vector<array<int, 3>> mi(n), ma(n);
    for(auto& arr : mi) for(int& x : arr) cin >> x;
    ma = mi;

    // Logic
    for(int i = 1; i < n; i++) {
        {
            const auto [a, b, c] = mi[i - 1];
            mi[i] = {
                min(a, b) + mi[i][0],
                min({a, b, c}) + mi[i][1],
                min(b, c) + mi[i][2],
            };
        }
        {
            const auto [a, b, c] = ma[i - 1];
            ma[i] = {
                max(a, b) + ma[i][0],
                max({a, b, c}) + ma[i][1],
                max(b, c) + ma[i][2],
            };
        }
    }

    cout << *max_element(ma[n - 1].begin(), ma[n - 1].end()) << ' '
         << *min_element(mi[n - 1].begin(), mi[n - 1].end());

    return 0;
}
