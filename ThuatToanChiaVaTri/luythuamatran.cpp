#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll a[15][15];
long long b[15][15];
const ll MOD=1e9+7;
ll n,k;
void Init() {
	cin>>n>>k;
	for(ll i=0; i<n; i++) {
		for(ll j=0; j<n; j++) {
			cin>>a[i][j];
			b[i][j] = (i == j ? 1 : 0);
		}
	}
}

void multiply(ll x[][15],ll y[][15],ll z[][15] ) {
	ll temp[15][15] = {};
	for(ll i=0; i<n; i++) {
		for(ll j=0; j<n; j++) {
			for(ll t=0; t<n; t++) {
				temp[i][j]=(temp[i][j]+x[i][t]*y[t][j])%MOD;
			}
		}
	}
	for(ll i=0; i<n; i++) {
		for(ll j=0; j<n; j++) {
			z[i][j]=temp[i][j];
		}
	}
}

void solve() {
	while(k>0) {
		if(k%2==1) {
			multiply(b,a,b);
		}
		k/=2;
		multiply(a,a,a);
	}
}

int main() {
	int t;
	cin>>t;
	while(t--) {
		Init();
		solve();
		for(ll i=0; i<n; i++) {
			for(ll j=0; j<n; j++)cout<<b[i][j]<<" ";
			cout<<endl;
		}
	}
	return 0;
}