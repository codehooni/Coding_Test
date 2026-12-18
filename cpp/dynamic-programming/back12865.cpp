/*

1. 아이디어
- DP 문제로 알고 풀었지만 투포인터로 가능해보인다.
- 우선 무게를 기준으로 무게가 같다면 가치를 기준으로 정렬한다. 
- 왼쪽부터 투포인터를 사용하여 무게가 K 안 쪽인 것들을 하나씩 더하고 뺀다.
- 최대값을 저장한다.

- 풀다가 구조체 연산자 오버라이드 하면서 AI에게 방법을 물어보니 투포인터는 안 된다고 한다.

- DP에 대한 영상을 다시보고 왔다.
- DP를 다시 간단히 정리하면 문제를 하위 문제로 나눌 수 있고 그게 답까지 연결될 때 사용한다. - 가장 중요
- BFS/DFS로 풀다가 Time complexity가 너무 큰 경우 반복되는 것을 memo하면 시간복잡도가 크게 줄어든다.

- 어떤 영상을 보았는데 DFS로 푸는 영상이다.
- 먼저 DFS를 한다음에 memo를 하니 풀렸다 ㅋㅋㅋ
- 나도 먼저 Brute Force로 먼저 해보자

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
};

int N, K;
constexpr int MAX_N = 100;
constexpr int MAX_K = 100'000;

vector<Element> arr(MAX_N);
vector<vector<int>> dp(MAX_N + 1, vector<int>(MAX_K + 1, -1));

int func(int idx, int weight) {
    if(dp[idx][weight] > -1) return dp[idx][weight];

    if(idx == N) return 0;

    int v1 = 0, v2;
    if(weight + arr[idx].w <= K)
        v1 = arr[idx].v + func(idx + 1, weight + arr[idx].w);
    v2 = func(idx + 1, weight);

    return dp[idx][weight] = max(v1, v2);
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> K;
    for(int i = 0; i < N; i++) cin >> arr[i].w >> arr[i].v;
    cout << func(0, 0);

    return 0;
}