#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll len[105];

char findk(ll n,ll k) {
	if(n==1)return 'A';
	if(n==2)return 'B';
	if(k<=len[n-2]) {
		return findk(n-2,k);
	}
	return findk(n-1,k-len[n-2]);
}

int main() {
	len[1]=1;
	len[2]=1;
	for(int i=3; i<=105; i++) {
		len[i]=len[i-1]+len[i-2];
	}
	int t;
	cin>>t;
	while(t--) {
		ll n,k;
		cin>>n>>k;
		cout<<findk(n,k)<<endl;
	}
}