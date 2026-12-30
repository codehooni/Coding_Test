/*

« 스티커 »

1. 아이디어
- up: 현재 열까지 봤을 때, 마지막으로 뗀 스티커가 위쪽인 경우 점수의 최댓값
- down: 현재 열까지 봤을 때, 마지막으로 뗀 스티커가 아래쪽인 경우 점수의 최댓값
- 초기값: up = 0, down = 0
- nextUp = max(up, down + a[i]) (i열을 떼지 않음, i열의 위쪽을 뗌)
- nextDown = max(down, up + b[i]) (i열을 떼지 않음, i열의 아래쪽을 뗌)

2. 시간복잡도
- O(NT); N ≤ 100,000

3. 자료구조
- a, b: vector<int> (위쪽, 아래쪽 스티커 점수)
- up, down: int
    - 최대: 10,000,000 (가능)
*/

#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int T; cin >> T;

    while(T--) {
        int N; cin >> N;

        vector<int> a(N), b(N);
        for(int& x: a) cin >> x;
        for(int& x: b) cin >> x;

        int up = 0, down = 0;
        for(int i = 0; i < N; i++) {
            int nextUp   = max(up, down + a[i]);
            int nextDown = max(down, up + b[i]);
            up = nextUp;
            down = nextDown;
        }

        cout << max(up, down) << '\n';
    }

    return 0;
}