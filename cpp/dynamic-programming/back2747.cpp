/*

« 피보나치 수 »

1. 아이디어
- F(n) = F(n - 1) + F(n - 2)

2. 시간복잡도
- O(N); N ≤ 45

3. 자료구조
- memo: vector<int>

*/

#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    // TODO: int overflow 확인
    int n; cin >> n;
    
    vector<int> memo(n + 1);
    memo[0] = 0; memo[1] = 1;
    for(int i = 2; i <= n; i++) memo[i] = memo[i - 1] + memo[i - 2];

    cout << memo[n];

    return 0;
}