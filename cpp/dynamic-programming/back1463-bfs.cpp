/*
1. Idea
- x가 3으로 나누어 떨어지면 3으로 나눈다.
- x가 2로 나누어 떨어지면 2로 나눈다.
- 1을 뺀다.

- 우선 BFS가 생각이 난다.

2. Time Complexity
- V: 1M
- E: 3M
- O(V + E) 최대 4M

3. Data Structure
- q: queue<int>
*/

#include <iostream>
#include <queue>
#include <vector>
#include <array>

using namespace std;

struct Node {
    int x;
    int n;
};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int x;
    cin >> x;

    queue<Node> q;
    vector<bool> visited(x + 1, false);

    q.push({x, 0});
    visited[x] = true;

    while(!q.empty()) {
        Node curr = q.front(); q.pop();

        // 종료 조건
        if(curr.x == 1) {
            cout << curr.n;
            return 0;
        }

        // 로직
        array<int, 3> nexts = {
            curr.x % 3 == 0 ? curr.x / 3 : -1,
            curr.x % 2 == 0 ? curr.x / 2 : -1,
            curr.x - 1,
        }; 

        for(int next : nexts) {
            if(next < 1 || visited[next]) continue;

            visited[next] = true;
            q.push({next, curr.n + 1});
        } 
    }   

    return 0;
}