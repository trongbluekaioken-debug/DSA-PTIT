#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll bintoDec(const string&s) {
	ll res =0;
	for(auto x:s) {
		res=(res<<1)+(x-'0');
	}
	return res;
}
int main() {
	int t;
	cin>>t;
	while(t--){
		string n,m;
		cin>>n>>m;
		ll x=bintoDec(n);
		ll y=bintoDec(m);
		cout<<x*y<<endl;
	}
}