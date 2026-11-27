#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
	int t;
	cin>>t;
	while(t--){
		ll n,m,k;
		cin>>n>>m>>k;
		vector<ll>c(n+m);
		for(auto &x:c)cin>>x;
		sort(c.begin(),c.end());
		cout<<c[k-1]<<endl;
	}
}