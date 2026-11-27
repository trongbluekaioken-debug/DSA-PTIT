#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
	int t;
	cin >> t;

	while (t--) {
		int n;
		ll x, y, z;

		cin >> n;
		cin >> x >> y >> z;
		vector<ll> dp(n + 1, 0);

		dp[0] = 0;
		dp[1] = x;

		for (int i = 2; i <= n; i++) {
			dp[i] = dp[i - 1] + x;

			if (i % 2 == 0) {
				dp[i] = min(
				            dp[i],
				            dp[i / 2] + z
				        );
			} else {
				dp[i] = min( dp[i], dp[(i + 1) / 2] + z + y);
			}
		}

		cout << dp[n] << '\n';
	}
}