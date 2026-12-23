/*

1. 아이디어
- dp[i] = i번재 포도주까지 고려했을 때 마실 수 있는 최대 양
- dp[i] = max({
                dp[i - 1],
                dp[i - 2] + arr[i],
                dp[i - 3] + arr[i - 1] + arr[i]
            })

2. 시간복잡도
- O(N); N ≤ 10,000

3. 자료구조
- arr: vector<int>, 포도주의 양 저장
- dp: vector<int>, 각 위치까지의 최대 음주량 저장
- 공간복잡도: O(N)

*/

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    // Input Data
    int n; cin >> n;
    vector<int> arr(n);
    for(int& e : arr) cin >> e;

    // Logic
    vector<int> dp(n);
    dp[0] = arr[0];
    for(int i = 1; i < n; i++) {
        int fir, sec, thi;
        fir = dp[i - 1];
        sec = (i >= 2) ? dp[i - 2] : 0;
        thi = (i >= 3) ? dp[i - 3] : 0;
        dp[i] = max({
            fir,
            sec + arr[i],
            thi + arr[i - 1] + arr[i]
        });
    }

    std::cout << dp[n - 1];

    return 0;
}
