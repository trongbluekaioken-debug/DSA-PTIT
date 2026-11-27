#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n, m;
        cin >> n >> m;

        vector<vector<ll>> a(n + 1, vector<ll>(m + 1));
        vector<vector<ll>> dp(n + 1, vector<ll>(m + 1, 0));

        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= m; j++) {
                cin >> a[i][j];
            }
        }

        dp[1][1] = a[1][1];

        for (int j = 2; j <= m; j++) {
            dp[1][j] = dp[1][j - 1] + a[1][j];
        }
        for (int i = 2; i <= n; i++) {
            dp[i][1] = dp[i - 1][1] + a[i][1];
        }
        for (int i = 2; i <= n; i++) {
            for (int j = 2; j <= m; j++) {
                dp[i][j] = a[i][j] + min({
                    dp[i - 1][j],     
                    dp[i][j - 1],     
                    dp[i - 1][j - 1]  
                });
            }
        }

        cout << dp[n][m] << '\n';
    }
}