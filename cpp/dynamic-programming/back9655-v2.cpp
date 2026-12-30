/*

« 돌 게임 »

1. 아이디어
- 

2. 시간복잡도


3. 자료구조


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