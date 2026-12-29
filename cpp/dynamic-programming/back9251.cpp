/*

« LCS »

1. 아이디어
- dp[i][j]: s1의 앞 i글자와 s2의 앞 j글자의 LCS 길이
- dp[i][0] = 0, dp[0][j] = 0
- s1[i] == s2[j]: dp[i][j] = dp[i - 1][j - 1] + 1            (둘을 짝지음)
- s1[i] != s2[j]: dp[i][j] = max(dp[i - 1][j], dp[i][j - 1])  (하나를 버림)

2. 시간복잡도
- O(N^2); N ≤ 1,000

3. 자료구조
- s1: string
- s2: string
- dp: vector<vector<int>>

*/

#include <iostream>
#include <vector>
#include <string>

using namespace std;

// #define DEBUG

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    string s1, s2; cin >> s1 >> s2;
    int l1 = s1.size(), l2 = s2.size();
    
    vector<vector<int>> dp(l1 + 1, vector<int>(l2 + 1));

    for(int i = 1; i <= l1; i++) {
        for(int j = 1; j <= l2; j++) {
#ifdef DEBUG
            cout << s1[i - 1] << ' ' << s2[j - 1] << endl;
#endif
            if(s1[i - 1] == s2[j - 1]) 
                dp[i][j] = dp[i - 1][j - 1] + 1;
            else
                dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
        }
    }

#ifdef DEBUG
    for(int i = 1; i <= l1; i++) {
        for(int j = 1; j <= l2; j++) {
            cout << dp[i][j] << ' ';
        }
        cout << '\n';
    }
#endif

#ifndef DEBUG
    cout << dp[l1][l2];
#endif

    return 0;
}