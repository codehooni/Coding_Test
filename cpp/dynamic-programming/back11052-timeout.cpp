/*

« 카드 구매하기 »

1. 아이디어
- 카드를 고르는 경우를 순서대로 나열 될 수 있도록 backtracking을 한다.

2. 시간복잡도
- 아무튼 엄청 오래 걸린다.

3. 자료구조

*/

#include <iostream>
#include <vector>

using namespace std;

int n;
vector<int> card;
int answer = 0;

void dp(int i, int x, int price) {
    if(i == n || x < 0) { return; }
    if(x == 0) { answer = max(answer, price); return; }

    dp(i, x - (i + 1), price + card[i]);
    dp(i + 1, x, price);
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    card.resize(n);
    for(int& x: card) cin >> x;
    dp(0, n, 0);

    cout << answer;

    return 0;
}