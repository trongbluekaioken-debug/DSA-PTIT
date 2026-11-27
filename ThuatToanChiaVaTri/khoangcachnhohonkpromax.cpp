#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--) {
        int n;
        ll k;
        cin >> n >> k;

        vector<ll> a(n);
        for(auto& x : a) cin >> x;

        sort(a.begin(), a.end());

        ll ans = 0;
        int l = 0;

        for(int r = 0; r < n; r++) {
            while(l < r && a[r] - a[l] >= k) {
                l++;
            }

            ans += r - l;
        }

        cout << ans << '\n';
    }
}