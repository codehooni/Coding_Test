/*

1. 아이디어
- dp[1] = 1
- dp[i] = dp[j] (j < i, arr[j] < arr[i], max(dp[j]) for j = 1 -> i - 1)

2. 시간복잡도
- O(N); N ≤ 1,000

3. 자료구조
- arr: vector<int>
- dp: vector<int>

*/

#include <iostream>
#include <vector>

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
    int cnt = 0;
    int last = -1;
    for(int i = 1; i <= n; i++) {
        if(last < arr[i]) {
            cnt++;
            last = arr[i];
        }
    }

    cout << cnt;

    return 0;
}
