#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> a(n);
        for (auto &x : a) cin >> x;

        vector<int> L(n, 1), R(n, 1);
        for (int i = 1; i < n; i++) {
            if (a[i - 1] < a[i]) {
                L[i] = L[i - 1] + 1;
            }
        }

        for (int i = n - 2; i >= 0; i--) {
            if (a[i] > a[i + 1]) {
                R[i] = R[i + 1] + 1;
            }
        }

        int ans = 1;

        for (int i = 0; i < n; i++) {
            ans = max(ans, L[i] + R[i] - 1);
        }

        cout << ans << '\n';
    }
}