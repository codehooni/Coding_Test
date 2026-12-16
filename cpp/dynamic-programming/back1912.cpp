/*

1. 아이디어
- dp[i]: i번째에서 끝나는 연속합의 최대값
- dp[i] = max(arr[i], dp[i - 1] + arr[i])

2. 시간복잡도
- O(N); N ≤ 100,000

3. 자료구조
- curSum: int
- best: int, |best| ⩽ 1e8

*/

#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    int curSum = -1'000, best = curSum;

    while(n--) {
        int x;
        cin >> x;

        curSum = max(x, curSum + x);
        best = max(best, curSum);
    }

    cout << best;

    return 0;
}
