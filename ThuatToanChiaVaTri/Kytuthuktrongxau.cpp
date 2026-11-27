#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll len[30];
char findk(ll n,ll k) {
	if(n==1)return 'A';
	ll mid=len[n-1]+1;
	if(k<mid) {
		return findk(n-1,k);
	}
	else if(k==mid)return char(n-1+'A');
	else return findk(n-1,k-mid);
}

int main() {
	int t;
	cin>>t;
	len[1]=1;
	for(int i=2; i<=30; i++) {
		len[i]=len[i-1]*2+1;
	}
	while(t--) {
		int n;
		ll k;
		cin>>n>>k;
		cout<<findk(n,k)<<endl;
	}
}