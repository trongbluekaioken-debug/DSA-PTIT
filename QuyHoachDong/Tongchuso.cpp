#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	vector<vector<string>> dp(101, vector<string>(901, "-1"));

	dp[0][0] = "";

	for (int a = 1; a <= 100; a++) {
		for (int b = 1; b <= 9 * a; b++) {
			for (int d = 1; d <= 9; d++) {
				if (a < d || b < d * d) continue;
				if (dp[a - d][b - d * d] == "-1") continue;

				string num = dp[a - d][b - d * d]
				             + char('0' + d);

				if (dp[a][b] == "-1" ||num.size() < dp[a][b].size() ||(num.size() == dp[a][b].size() &&num < dp[a][b])) {
					dp[a][b] = num;
				}
			}
		}
	}

	int t;
	cin >> t;

	while (t--) {
		int a, b;
		cin >> a >> b;

		if (b > 9 * a) {
			cout << -1 << '\n';
		} else {
			cout << dp[a][b] << '\n';
		}
	}
}