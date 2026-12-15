/*

1. 아이디어
- dp[i] = max(dp[i - 3] + s[i - 1], dp[i - 2]) + s[i]

2. 시간복잡도
- O(N): N ≤ 300

3. 자료구조
- h: int
- s: vector<int>
- dp: vector<int>

*/

#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    // get data
    int h;
    cin >> h;

    vector<int> s(h + 1);
    for(int i = 1; i <= (int) h; i++) cin >> s[i];

    // logic
    if(h == 1) {
        cout << s[1];
        return 0;
    }

    vector<int> dp(h + 1);
    dp[1] = s[1];
    dp[2] = s[1] + s[2];
    for(int i = 3; i <= (int) h; i++) dp[i] = max(dp[i - 3] + s[i - 1], dp[i - 2]) + s[i];

    cout << dp[h];

    return 0;
}