#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int c, n;
    cin >> c >> n;

    vector<int> w(n);
    for (auto &x : w) cin >> x;

    vector<int> dp(c + 1, 0);
    for (int i = 0; i < n; i++) {

        for (int j = c; j >= w[i]; j--) {
            dp[j] = max(
                dp[j],                  
                dp[j - w[i]] + w[i]      
            );
        }
    }

    cout << dp[c] << '\n';
}