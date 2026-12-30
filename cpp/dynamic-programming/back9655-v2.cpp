/*

« 돌 게임 »

1. 아이디어
- 한 번에 1개 또는 3개(홀수)를 가져가므로, 매 턴 남은 돌의 홀짝이 바뀐다.
- n이 홀수면 상근(SK), 짝수면 창영(CY)이 이긴다.

2. 시간복잡도
- O(1)

3. 자료구조
- 없음

*/

#include <iostream>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;

    if(n & 1) cout << "SK";
    else cout << "CY";

    return 0;
}