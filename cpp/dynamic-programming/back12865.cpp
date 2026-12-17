/*

1. 아이디어
- DP 문제로 알고 풀었지만 투포인터로 가능해보인다.
- 우선 무게를 기준으로 무게가 같다면 가치를 기준으로 정렬한다. 
- 왼쪽부터 투포인터를 사용하여 무게가 K 안 쪽인 것들을 하나씩 더하고 뺀다.
- 최대값을 저장한다.

- 풀다가 구조체 연산자 오버라이드 하면서 AI에게 방법을 물어보니 투포인터는 안 된다고 한다.

2. 시간복잡도
- O(NlogN); N ≤ 100

3. 자료구조
- arr: vector<int>
- answer: int

*/

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct Element {
    int w;
    int v;

    Element operator+(const Element& other) const {
        return {w + other.w, v + other.v};
    }

    Element& operator+=(const Element& other) {
        w += other.w;
        v += other.v;
        return *this;
    }

    Element& operator-=(const Element& other) {
        w -= other.w;
        v -= other.v;
        return *this;
    }
};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;

    vector<Element> arr(n);
    for(auto& a: arr) cin >> a.w >> a.v;

    // for(auto& a: arr) cout << a.w << ' ' << a.v << endl; 

    sort(arr.begin(), arr.end(), [](const Element& x, const Element& y){
        return (x.w == y.w) ? x.v < y.v : x.w < y.w;
    }); // 비교 함수 구조체나 class로 넣으면 좋을듯

    int i = 0, j = 0;
    Element cur;
    int answer = 0;
    while(true) {
        if(cur.w < k) {
            cur += arr[++j];
        } else if(cur.w == k) {
            answer = max(answer, cur.v);
            cur.j++;
        } else {
            i++;
        }
        curSum += 
    }

    return 0;
}
