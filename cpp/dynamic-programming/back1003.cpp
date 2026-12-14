/*

1. 아이디어
- dp[0] = {1, 0}, dp[1] = {0, 1}
- dp[i] = dp[i - 1] + dp[i - 2]

2. 시간복잡도
- O(N), N ⩽ 40

3. 자료구조
- dp: vector<Node> ; Node(int, int)

*/

#include <iostream>
#include <vector>

using namespace std;

struct Node {
    int c0;
    int c1;

    Node operator+(const Node& other) const {
        return {c0 + other.c0, c1 + other.c1};
    }

    friend ostream& operator<<(ostream& os, const Node& n) {
        return os << n.c0 << ' ' << n.c1;
    }
};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    // 수열 만들기
    vector<Node> dp(40 + 1);
    dp[0] = {1, 0};
    dp[1] = {0, 1};

    for(int i = 2; i <= 40; i++) dp[i] = dp[i - 1] + dp[i - 2];

    // 로직
    int t; cin >> t;

    for(int i = 0; i < t; i++) {
        int x; cin >> x;
        cout << dp[x] << '\n';
    }

    return 0;
}