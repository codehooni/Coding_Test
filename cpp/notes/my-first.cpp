#include <bits/stdc++.h>

using namespace std;

const int INF = 1e9;

int N, M;
vector<vector<int>> graph;
vector<vector<pair<int, int>>> wgraph;
vector<vector<int>> board;

/*
===============================
BFS - 방문 체크
===============================
*/
void bfs(int start) {
    vector<bool> visited(N + 1, false);
    visited[start] = true;
    queue<int> q;
    q.push(start);

    while(!q.empty()) {
        int cur = q.front(); q.pop();

        for(int nxt : graph[cur]) {
            if(!visited[nxt]) {
                visited[nxt] = true;
                q.push(nxt);
            }
        }
    }
}

/*
===============================
BFS - 최단 거리 (dist 배열)
===============================
*/
void bfsDist(int start) {
    vector<int> dist(N + 1, -1);
    dist[start] = 0;
    queue<int> q;
    q.push(start);

    while(!q.empty()) {
        int cur = q.front(); q.pop();

        for(int nxt : graph[cur]) {
            if(dist[nxt] == -1) {
                dist[nxt] = dist[cur] + 1;
                q.push(nxt);
            }
        }
    }
}

/*
===============================
BFS - 2차원 격자 (board에 거리 기록)
===============================
*/
constexpr array<int, 4> dr = {0, 1, 0, -1};
constexpr array<int, 4> dc = {1, 0, -1, 0};

void bfsGrid(int sr, int sc) {
    queue<pair<int, int>> q;
    q.push({sr, sc});

    while(!q.empty()) {
        auto [r, c] = q.front(); q.pop();

        for(int d = 0; d < 4; d++) {
            int nr = r + dr[d], nc = c + dc[d];

            if(0 <= nr && nr < N && 0 <= nc && nc <= M && board[nr][nc] == 1) {
                board[nr][nc] = board[r][c] + 1;
                q.push({nr, nc});
            }
        }
    }
}

/*
===============================
BFS - 2차원 격자 (board에 거리 기록)
===============================
*/
// C++ 재귀는 깊이 1e5까지만
vector<bool> visitedDfs;

void dfs(int cur) {
    visitedDfs[cur] = true;

    for (int nxt : graph[cur]) {
        if(!visitedDfs[nxt]) dfs(nxt);
    }
}

int countComponents() {
    visitedDfs.assign(N + 1, false);
    int count = 0;
    for(int i = 1; i <= N; i++) {
        if(!visitedDfs[i]) {
            dfs(i);
            count++;
        }
    }
    return count;
}

/*
========================================
Dijkstra
========================================
*/
vector<int> dijkstra(int start) {
    vector<int> distance(N + 1, INF);
    distance[start] = 0;

    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> pq;
    pq.push({0, start});

    while(!pq.empty()) {
        auto [currDist, currNode] = pq.top(); qp.pop();

        if (currDist > distance[currNode]) continue;

        for (auto [nextNode, edgeCost] : wgraph[currNode]) {
            int newDist = currDist + edgeCost;

            if (newDist < distance[nextNode]) {
                distance[nextNode] = newDist;
                pq.push({newDist, nextNode});
            }
        }
    }
    return distance;
}

/*
========================================
Floyd-Warshall
========================================
*/
vector<vector<int>> floyd(const vector<array<int, 3>>& edges) {
    vector<vector<int>> dist(N + 1, vector<int>(N + 1, INF));

    for (int i = 0; i <= N; i++) dist[i][i] = 0;

    for (auto [a, b, c] : edges) {
        dist[a][b] = min(dist[a][b], c);
    }

    for (int k = 1; k <= N; k++)
        for (int a = 1; a <= N; a++)
            for (int b = 1; b <= N; b++)
                if (dist[a][k] != INF && dist[k][b] != INF)
                    dist[a][b] = min(dist[a][b], dist[a][k] + dist[k][b]);

    return dist;
}

/*
========================================
문자열 압축 (단위 step으로 잘라 비교)
========================================
*/
int compress(const string& s) {
    int answer = s.size();

    for (int step = 1; step <= (int)s.size() / 2; step++) {
        string prev = s.substr(0, step);
        int count = 1;
        string compressed = "";

        for (int i = step; i < (int)s.size(); i += step) {
            string cur = s.substr(i, step);

            if (cur == prev) {
                count++;
            } else {
                compressed += (count >= 2 ? to_string(count) : "") + prev;
                prev = cur;
                count = 1;
            }
        }

        compressed += (count >= 2 ? to_string(count) : "") + prev;
        answer = min(answer, (int)compressed.size());
    }

    return answer;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    // string s; getline(cin, s);              // s = input().strip()
    // stringstream ss(s); string w;           // parts = s.split()
    // while(ss >> w) parts.push_back(w);

    string text = string("A") + "B";           // ''.join(['A', 'B'])
    int idx = 'c' - 'a';                       // ord('c') - ord('a')
    cout << text << ' ' << idx << '\n';

    // r1, c1, r2, c2 = [x - 1 for x in query]
    vector<int> query = {1, 2, 3, 4};
    int r1 = query[0] - 1, c1 = query[1] - 1, r2 = query[2] - 1, c2 = query[3] - 1;
    cout << r1 << ' ' << c1 << ' ' << r2 << ' ' << c2 << ' ' << '\n';

    // (lambda a, b: a + b)(3, 7)
    cout << [](const int a, const int b){ return a + b; }(3, 7) << '\n';

    // sorted(students, key=lambda x: x[1], reverse=True)
    vector<pair<int, int>> students = {{"홍길동", 30}, {"아무개", 20}};
    sort(students.begin(), students.end(), 
        [](const auto& x, const auto& y) { return x.second > y.second; });
    
    // all([True, False])
    vector<bool> flags = {true, false};
    if (all_of(flags.begin(), flags.end(), [](bool b) { return b; })) cout << "True\n";

    cout << abs(-1) << '\n';

    // deque: append / popleft
    deque<int> dq;
    dq.push_back(1);
    dq.pop_front();

    // gcd / lcm (C++17 <numeric>)
    cout << gcd(60, 15) << ' ' << lcm(60, 15) << '\n';

    // math.perm(50, 2) math.comb(50, 2)
    long long perm = 50LL * 49;
    long long comb = 50LL * 49 / 2;
    cout << perm << ' ' << comb << '\n';

    return 0;
}