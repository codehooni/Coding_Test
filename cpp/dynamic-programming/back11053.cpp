/*

1. 아이디어
- dp[i] = max(dp[j] + 1)  (j < i, arr[j] < arr[i]), 없으면 1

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

    // Input Data
    int n;
    cin >> n;

    vector<int> arr(n + 1);
    for(int i = 1; i <= n; i++) 
        cin >> arr[i];
    
    // Logic
    vector<int> dp(n + 1, 1);
    for(int i = 1; i <= n; i++)
        for(int j = 1; j < i; j++)
            if(arr[j] < arr[i])
                dp[i] = max(dp[i], dp[j] + 1);

    cout << *max_element(dp.begin(), dp.end());

    return 0;
}
