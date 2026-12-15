/*

1. 아이디어
- 1, 2, 3으로 n을 표현하는 모든 경우의 수

- 1 ~ 3까지 반복하면서 dfs를 돈다.
- 깊이는 현재가 n일 때까지

2. 시간복잡도
- 테케에서 10이 274였으니 11도 괜찮을 것 같다.

3. 자료구조

*/

#include <iostream>

using namespace std;

int goal;
int cnt;

void dfs(int num) {
    if(num == goal) cnt++;
    if(num >= goal) return;

    for(int i = 1; i <= 3; i++) dfs(num + i);
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    cin >> n;

    for(int i = 0; i < n; i++) {
        cin >> goal;
        cnt = 0;
        dfs(0);
        cout << cnt << '\n';
    }

    return 0;
}