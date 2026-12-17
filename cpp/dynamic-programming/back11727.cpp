/*
 * 1. Idea
 * - dp[1] = 1
 * - dp[2] = 3
 * - dp[i] = dp[i - 1] + dp[i - 2] * 2
 *
 * 2. Time Complexity
 * - O(N); N <= 1,000
 *
 * 3. Data Structure
 * - dp: vector<int>
 *
 */

#include <iostream>
#include <vector>

using namespace std;

constexpr int MAX_N = 1'000;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	vector<int> dp(MAX_N + 1);
	dp[1] = 1; 
	dp[2] = 3;

	for(int i = 3; i <= MAX_N; i++) {
		dp[i] = (dp[i - 1] + dp[i - 2] * 2) % 10007;
	}

	int n;
	cin >> n;

	cout << dp[n];

	return 0;
}
