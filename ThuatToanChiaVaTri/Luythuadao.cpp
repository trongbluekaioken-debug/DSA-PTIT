#include<bits/stdc++.h>
using namespace std;
#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
#define endl '\n'
#define sz(a) int((a).size())
#define pf push_front
#define pb push_back
#define all(a) a.begin(), a.end()
#define fi first
#define sc second
#define ms(a, n) memset(a, n, sizeof(a))
#define file(in, out) freopen(in, "r", stdin); freopen(out, "w", stdout);
using ll = long long;
using pa = pair<int, int>;
const int MOD = 1e9 + 7;
const int maxp = 1e7;
const int maxn = 1e5 + 5;



ll power(ll a,ll n) {
	if(n==0)return 1;
	ll x=power(a,n/2);
	if(n%2==0)return x*x%MOD;
	return (x*x)%MOD*(a%MOD)%MOD;
}

int main() {
	fastio;
	int t;
	cin>>t;
	while(t--) {
		ll n;
		cin>>n;
//		ll r=reverseNumber(n);
		string k=to_string(n);
		reverse(k.begin(),k.end());
		ll r=stoll(k);
		cout<<power(n,r)<<endl;
	}
}