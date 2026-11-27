#include<bits/stdc++.h>
using namespace std;
#define ll long long

ll timk(ll n,ll k){
	ll mid=1LL<<n-1;
	if(k==mid)return n;
	if(k<mid)return timk(n-1,k);
	return timk(n-1,k-mid);
}

int main(){
	int t;
	cin>>t;
	while(t--){
		ll n,k;
		cin>>n>>k;
		cout<<timk(n,k)<<endl;
	}
}