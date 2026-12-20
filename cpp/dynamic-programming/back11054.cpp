/*

1. 아이디어
- N ≤ 1,000이므로 O(N^2) 풀이가 가능하다.
- 증가와 감소 상태를 각각 저장해야 한다.
- 감소 상태에서는 다시 증가할 수 없다.

- dp[i][Asc]: i에서 끝나는 가장 긴 증가 부분 수열
- dp[i][Desc]: i에서 끝나는 가장 긴 바이토닉 수열(감소 상태)
- 초기값: dp[i][Asc] = dp[i][Desc] = 1

- 점화식 (j < i)
  arr[j] < arr[i]:
    dp[i][Asc] = max(dp[i][Asc], dp[j][Asc] + 1)

  arr[j] > arr[i]:
    dp[i][Desc] = max(dp[i][Desc], dp[j][Asc] + 1)
    dp[i][Desc] = max(dp[i][Desc], dp[j][Desc] + 1)

- 마지막 원소에서 끝난다는 보장이 없으므로
  모든 i의 Asc, Desc 중 최댓값을 구한다.

2. 시간복잡도
- O(N^2); N ≤ 1,000

3. 자료구조
- arr: vector<int>
- dp: vector<vector<int>>
- Status: enum

*/

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

enum Status {
    Asc,
    Desc,
};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    // Input Data
    int n; cin >> n;
    vector<int> arr(n + 1);
    for(int i = 1; i <= n; i++) cin >> arr[i];

    // Logic
    vector<vector<int>> dp(n + 1, vector<int>(2, 1));
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j < i; j++) {
            if(arr[j] < arr[i]) {
                dp[i][Asc] = max(dp[i][Asc], dp[j][Asc] + 1);
            }
            else if(arr[j] > arr[i]) {
                dp[i][Desc] = max(dp[i][Desc], dp[j][Asc] + 1);
                dp[i][Desc] = max(dp[i][Desc], dp[j][Desc] + 1);
            }
        }
    }

    int answer = 0;
    for(int i = 1; i <= n; i++)
        answer = max({answer, dp[i][Asc], dp[i][Desc]});

    cout << answer;

    return 0;
}
