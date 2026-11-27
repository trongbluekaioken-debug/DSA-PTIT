#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main() {
	ll n,t;
	cin>>n>>t;
	vector<ll>a(n);
	for(ll i=0; i<n; i++)cin>>a[i];
	vector<ll>b(n);
	b[0]=max(0ll,a[0]);
	for(ll i=1; i<n; i++) {
		b[i]=b[i-1]+max(0ll,a[i]);
	}
	while(t--) {
		ll l,r;
		cin>>l>>r;
		if(l==1)cout<<b[r];
		else
		cout<<b[r-1]-b[l-2]<<endl;
	}
}