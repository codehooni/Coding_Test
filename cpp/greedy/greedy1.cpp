/*
문제: 1이 될 때까지

1. 아이디어
- N이 K의 배수 이면 나누기
- 그 전까지 빼기

2. 시간복잡도
- O(N), N ⩽ 100,000

3. 자료구조

*/

#include <iostream>
using namespace std;

int main() {

    int N, K;
    cin >> N >> K;

    int cnt = 0;
    while(N >= K) {
        cnt += N % K;
        N -= N % K;
        cnt++;
        N /= K;
    }

    cnt += N - 1;

    cout << cnt;

    return 0;
}