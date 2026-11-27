#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll len[105];
ll findk(ll n,ll k) {
	if(n==1)return 0;
	if(n==2)return 1;
	if(k<=len[n-2]) {
		return findk(n-2,k);
	}
	return findk(n-1,k-len[n-2]);
}

int main() {
	int t;
	cin>>t;
	len[1]=1;
	len[2]=1;
	for(int i=3; i<=93; i++) {
		len[i]=len[i-1]+len[i-2];
	}
	while(t--) {
		int n;
		ll k;
		cin>>n>>k;
		cout<<findk(n,k)<<endl;
	}
}