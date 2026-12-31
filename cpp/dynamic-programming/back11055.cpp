/*

« 가장 큰 증가하는 부분 수열 »

1. 아이디어
- dp[i]: arr[i]로 끝나는 증가 부분 수열의 최대 합
- dp[i] = max(dp[j] + arr[i]) (j < i, arr[j] < arr[i])

2. 시간복잡도
- O(N^2); N ≤ 1,000

3. 자료구조
- arr: vector<int>
- dp: vector<int>

*/

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;

    vector<int> arr(n); for(int& x: arr) cin >> x;

    vector<int> dp(n);
    for(int i = 0; i < n; i++) {
        for(int j = 0; j <= i; j++) {
            if(arr[j] >= arr[i]) {
                dp[i] = max(dp[i], arr[i]);
            } else {
// #define DEBUG
#ifdef DEBUG
                cout << "======  i = " << i << ", j = " << j << " ======" << endl;
                cout << "arr[ " << i << "] = " << arr[i] << endl;
                cout << dp[i] << ' ' << dp[j] << endl;
                for(int x: dp) cout << x << ' ';
                cout << '\n';
#endif
                dp[i] = max(dp[i], dp[j] + arr[i]);
            }
        }
    }

#ifndef DEBUG
    cout << *max_element(dp.begin(), dp.end());
#endif

    return 0;
}