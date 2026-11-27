#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    if (!(cin >> n)) return;

    vector<vector<int>> a(n, vector<int>(n));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) cin >> a[i][j];
    }

    int total_states = 1 << n;
    vector<int> dp(total_states, -1);
    dp[0] = 0;

    for (int mask = 0; mask < total_states; mask++) {
        if (dp[mask] == -1) continue;

        int row = __builtin_popcount(mask);
        if (row >= n) continue;

        for (int col = 0; col < n; col++) {
            if (!(mask & (1 << col))) {
                int next_mask = mask | (1 << col);
                dp[next_mask] = max(dp[next_mask], dp[mask] + a[row][col]);
            }
        }
    }

    cout << dp[total_states - 1] << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (cin >> t) {
        while (t--) solve();
    }
    return 0;
}