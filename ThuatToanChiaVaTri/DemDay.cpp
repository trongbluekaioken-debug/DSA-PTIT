#include<bits/stdc++.h>
using namespace std;
#define ll long long
long long MOD=123456789;

ll power(ll base, ll x){
	ll res=1;
	while(x){
		if(x%2)res=res*base%MOD;
		base=base*base%MOD;
		x/=2;
	}
	return res;
}

int main(){
	int t;
	cin>>t;
	while(t--){
		ll n;
		cin>>n;
		cout<<power(2,n-1)<<endl;
	}
}