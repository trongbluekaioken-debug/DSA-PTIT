#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    int t;
    cin >> t;

    while (t--) {
        string s;
        cin >> s;

        int n = s.size();
        vector<ll> dp(n, 0);
        dp[0] = s[0] - '0';

        ll ans = dp[0];

        for (int i = 1; i < n; i++) {
            int d = s[i] - '0';
            dp[i] = dp[i - 1] * 10 + 1LL * (i + 1) * d;
            ans += dp[i];
        }

        cout << ans << '\n';
    }
}