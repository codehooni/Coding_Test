/*

« 내려가기 »

1. 아이디어
- mi, ma: 현재 줄까지 내려왔을 때 각 칸의 최소, 최대 점수 (윗줄만 저장)
- mi = { min(x, y) + a, min(x, y, z) + b, min(y, z) + c } (x, y, z: 윗줄 값)
- ma도 max로 동일

2. 시간복잡도
- O(N); N ≤ 100,000

3. 자료구조
- mi, ma, arr: array<int, 3>

*/

#include <iostream>
#include <array>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    // Input Data
    int n; cin >> n;

    array<int, 3> mi, ma;

    int a, b, c; cin >> a >> b >> c;
    mi[0] = ma[0] = a;
    mi[1] = ma[1] = b;
    mi[2] = ma[2] = c;

    // Logic
    for(int i = 1; i < n; i++) {
        cin >> a >> b >> c;
        {
            auto [x, y, z] = mi;
            mi[0] = min(x, y)      + a; 
            mi[1] = min({x, y, z}) + b;
            mi[2] = min(y, z)      + c;
        }
        {
            auto [x, y, z] = ma;
            ma[0] = max(x, y)      + a; 
            ma[1] = max({x, y, z}) + b;
            ma[2] = max(y, z)      + c;
        }
    }

    int maxV = *max_element(ma.begin(), ma.end());
    int minV = *min_element(mi.begin(), mi.end());

    std::cout << maxV << ' ' << minV;

    return 0;
}