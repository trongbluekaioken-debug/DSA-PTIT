#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const ll MOD = 1000000007;

ll C[1002][1002];
ll inv[1002];
ll power(ll a, ll b) {
    ll res = 1;
    a %= MOD;

    while (b > 0) {
        if (b % 2 == 1) res = res * a % MOD;
        a = a * a % MOD;
        b /= 2;
    }

    return res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    for (int i = 0; i <= 1001; i++) {
        C[i][0] = C[i][i] = 1;

        for (int j = 1; j < i; j++) {
            C[i][j] = (C[i - 1][j - 1] + C[i - 1][j]) % MOD;
        }
    }


    for (int i = 1; i <= 1001; i++) {
        inv[i] = power(i, MOD - 2);
    }

    int t;
    cin >> t;

    while (t--) {
        ll n;
        int k;
        cin >> n >> k;

        vector<ll> dp(k + 1, 0);
        vector<ll> p(k + 2, 1);

   
        ll base = (n + 1) % MOD;
        for (int i = 1; i <= k + 1; i++) {
            p[i] = p[i - 1] * base % MOD;
        }

        dp[0] = n % MOD;

        for (int i = 1; i <= k; i++) {
         
            ll sum = 0;

            for (int j = 0; j < i; j++) {
                sum = (sum + C[i + 1][j] * dp[j]) % MOD;
            }

            ll value = (p[i + 1] - 1 - sum + 2 * MOD) % MOD;
            dp[i] = value * inv[i + 1] % MOD;
        }

        cout << dp[k] << '\n';
    }
}