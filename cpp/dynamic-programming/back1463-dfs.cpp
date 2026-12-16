/*
1. Idea
- 재귀로 풀고 -1을 하는 대신에 %로 한번에 제거한다.

2. Time Complexity
- O(logN); N ≤ 1M

3. Data Structure
memo: unordered_map<int, int>

*/

#include <iostream>
#include <unordered_map>

using namespace std;

unordered_map<int, int> memo;

int dfs(int x) {
    if(x <= 1) return 0;

    auto it = memo.find(x);
    if(it != memo.end()) return it->second;

    int res = min(dfs(x / 3) + x % 3, 
                  dfs(x / 2) + x % 2)
              + 1;
              
    return memo[x] = res;
}

int main() {
    int x;
    cin >> x;
    cout << dfs(x);
    return 0;
}