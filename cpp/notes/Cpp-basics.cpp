// C++ Notes

#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

#if 0
    /*
    ==============================
    Data Types
    ==============================
    */
   
    // 1. Integer (int, long long)
    int i1 = 2147483647;
    long long ll = 1LL * i1 * 2;

    // 2. Float (double)
    double d = 0.1 + 0.2;
    bool same = fabs(d - 0.3) < 1e-9;

    // 3. List (vector)
    // list 자료구조는 사용하지 않는다.

    vector<int> squares;
    for (int i = 0; i < 10; i++)
        if(i % 2 == 1) squares.emplace_back(i * i);

    // 2D vector
    int N = 3, M = 4;
    vector<vector<int>> a(N, vector<int>(M, 0));

    // 4. String (string)
    string s = "Hello";
    s[0] = 'h';
    string sub = s.substr(1, 3); // s[1:4] c++은 뒤가 갯수다
    reverse(s.begin(), s.end()); // s[::-1]

    // 5. Tuple (pair, tuple)
    pair<int, int> p = {3, 1};
    tuple<int, int, int> t = {1, 2, 3};
    auto [x, y, z] = t; // like x, y, z = t

    // 6. Dictionary (map, unordered_map)
    // unordered_map uses a hash table
    // pair can be a map key; for unordered_map it needs a custom hash
    unordered_map<string, int> dict;
    dict["apple"] = 1;
    if (dict.count("apple")) { /* key exists */}
    map<pair<int, int>, int> pairKey;
    pairKey[{1, 2}] = 3;
    map<tuple<int, int, int>, int> tupleKey;
    tupleKey[{1, 2, 3}] = 3;    

    // 7. Set (set, unordered_set)
    set<int> st = {3, 1, 2}; // Sorted
    unordered_set<int> ust;
    ust.insert(1);


    /*
    ================================
    Input and Output
    ================================
    */

    // int n; cin >> n;
    // vector<int> v(n);
    // for (int& e : v) cin >> e;

    // string line;
    // getline(cin, line);
    // // cin.ignore();

    /*
    ================================
    Lambda Expressions
    ================================
    */

    // Add two numbers
    auto add = [](const int a, const int b) { return a + b; };
    cout << add(1, 2) << '\n';

    // Sort by the second element
    vector<pair<string, int>> arr = {{"홍길동", 30}, {"아무개", 20}};
    sort(arr.begin(), arr.end(), 
        [](const auto& x, const auto& y){ return x.second < y.second; });
    
    // Add corresponding elements (Python map with two lists)
    vector<int> listA = {1, 2}, listB = {3, 4}, sumAB(2);
    transform(listA.begin(), listA.end(), listB.begin(), sumAB.begin(),
                [](int a, int b) { return a + b; });

    // 추가
    // 모든 원소 2배로
    vector<int> v(2);
    transform(v.begin(), v.end(), v.begin(), [](int x) { return x * 2; });

    // 문자열을 소문자로
    string str;
    transform(str.begin(), str.end(), str.begin(), ::tolower);


    /*
    ================================
    Built-in Functions
    ================================
    */

    vector<int> nums = {9, 3, 6, 1};

    // sum: Add all elements. sum이 int를 넘어가면 0LL을 사용
    long long total = accumulate(nums.begin(), nums.end(), 0LL);

    // mul: multiply all elements. 여기선 1LL을 사용
    long long product = accumulate(nums.begin(), nums.end(), 1LL,
        multiplies<long long>());

    // min / max: Smallest or largest value
    int mn = min(1, 2);
    int mx = *max_element(nums.begin(), nums.end());

    // eval: C++ has no eval

    // sort: Descending order
    sort(nums.begin(), nums.end(), greater<int>());

    // sort: Ascending order
    sort(nums.begin(), nums.end());

    // Binary search on a sorted vector (Python bisect_left / bisect_right)
    int lo = lower_bound(nums.begin(), nums.end(), 6) - nums.begin();
    int hi = upper_bound(nums.begin(), nums.end(), 6) - nums.begin();

#endif

    /*
    ================================
    Permutation and Combination (itertools)
    ================================
    */

    // Permutations: Order matters. Sort first, then loop with next_permutation
    vector<char> data = {'A', 'B', 'C'};
    sort(data.begin(), data.end());
    do {
        for (char c: data) cout << c;
        cout << ' ';
    } while (next_permutation(data.begin(), data.end()));
    cout << '\n';

    // Combinations: Order does not matter. Choose r of n with a 0/1 mask.
    int n = 3, r = 2;
    vector<int> mask(n, 0);
    fill(mask.begin(), mask.begin() + r, 1); // {1, 1, 0}
    do {
        for (int i = 0; i < n; i++)
            if (mask[i]) cout << data[i];
        cout << ' ';
    } while(prev_permutation(mask.begin(), mask.end()));
    cout << '\n';


    /*
    ================================
    Counter
    ================================
    */

    vector<int> items = { 1, 1, 2 };
    map<int, int> counter;
    for (int e : items) counter[e]++;


    /*
    ================================
    math
    ================================
    */
   int g1 = 21;
   int g2 = 14;
   int g = gcd(g1, g2);
   // Least common multiple (LCM): lcm() or use the GCD
   long long l1 = lcm(g1, g2);
   long long l2 = 1LL * g1 / gcd(g1, g2) * g2;

   cout << g << ' ' << l1 << ' ' << l2 << '\n';


    /*
    ================================
    Stack, Queue, Deque
    ================================
    */

    // pop() returns nothing: read front()/top() first, and check empty()
    queue<int> que; // BFS
    que.push(1);
    que.push(2);
    while (!que.empty()) {
        int cur = que.front();
        que.pop();
        cout << cur << ' '; // 1 2
    }
    cout << '\n';

    stack<int> stk; // DFS, 괄호
    stk.push(1);
    stk.push(2);
    cout << stk.top() << '\n'; // 2
    stk.pop();

    deque<int> deq; // 양쪽 끝에서 넣고 빼기
    deq.push_back(2);
    deq.push_front(1);
    cout << deq.front() << ' ' << deq.back() << '\n'; // 1 2
    deq.pop_front();
    deq.pop_back();


    /*
    ================================
    Priority Queue (heapq)
    ================================
    */

    // Python과 반대로 기본이 최대 힙
    priority_queue<int> maxHeap;
    priority_queue<int, vector<int>, greater<int>> minHeap;
    for (int e : {3, 1, 2}) {
        maxHeap.push(e);
        minHeap.push(e);
    }
    cout << maxHeap.top() << ' ' << minHeap.top() << '\n'; // 3 1


    /*
    ================================
    Remove Duplicates (unique + erase)
    ================================
    */

    // unique only removes adjacent duplicates, so sort first
    vector<int> dup = {3, 1, 3, 2, 1};
    sort(dup.begin(), dup.end());
    dup.erase(unique(dup.begin(), dup.end()), dup.end());
    for (int e : dup) cout << e << ' '; // 1 2 3
    cout << '\n';

    // 좌표 압축: 값 3의 압축된 인덱스
    cout << lower_bound(dup.begin(), dup.end(), 3) - dup.begin() << '\n'; // 2


    /*
    ================================
    Set lower_bound, multiset
    ================================
    */

    // Use the member function: O(log N). std::lower_bound on a set is O(N)
    set<int> ordered = {1, 4, 7};
    auto it = ordered.lower_bound(5); // 5 이상인 첫 원소
    if (it != ordered.end()) cout << *it << '\n'; // 7

    // multiset: erase(value) removes ALL equal values
    multiset<int> ms = {1, 1, 2};
    auto found = ms.find(1);
    if (found != ms.end()) ms.erase(found); // 하나만 지우기
    cout << ms.count(1) << '\n'; // 1


    /*
    ================================
    String Functions
    ================================
    */

    int num = stoi("123"); // 큰 수는 stoll
    string numStr = to_string(num);
    if (numStr.find("23") != string::npos) cout << "found" << '\n';

    // split by whitespace (Python split())
    stringstream ss("a b c");
    string word;
    while (ss >> word) cout << word << ','; // a,b,c,
    cout << '\n';


    /*
    ================================
    Other Algorithms
    ================================
    */

    // iota: 0, 1, 2, ... (Union-Find 초기화)
    vector<int> parent(5);
    iota(parent.begin(), parent.end(), 0);

    // partial_sum: 누적합. 원소 타입으로 더하므로 long long 사용
    vector<long long> vals = {5, 3, 1, 3}, prefix(vals.size());
    partial_sum(vals.begin(), vals.end(), prefix.begin());
    for (long long e : prefix) cout << e << ' '; // 5 8 9 12
    cout << '\n';

    // count: 3의 개수
    cout << count(vals.begin(), vals.end(), 3) << '\n'; // 2

    // nth_element: vals[k] becomes the k-th smallest (0-based), 순서는 섞인다
    int k = 1;
    nth_element(vals.begin(), vals.begin() + k, vals.end());
    cout << vals[k] << '\n'; // 3

    // Number of 1 bits (GCC only). long long은 __builtin_popcountll
    cout << __builtin_popcount(13) << '\n'; // 1101 -> 3

   return 0;
}