#include <bits/stdc++.h>
using namespace std;
#define ll long long

const ll MOD = 1000000007;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin >> n >> k;

        vector<int> a(n);
        for (auto &x : a) cin >> x;
        vector<ll> dp(k + 1, 0);

        dp[0] = 1;


        for (int s = 1; s <= k; s++) {

            for (int i = 0; i < n; i++) {
                if (a[i] <= s) {
                    dp[s] = (
                        dp[s] + dp[s - a[i]]
                    ) % MOD;
                }
            }
        }

        cout << dp[k] << '\n';
    }
}