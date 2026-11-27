#include<bits/stdc++.h>
using namespace std;
#define ll long long

ll n;
ll a[1005];
void Init() {
	cin>>n;
	for(int i=0; i<n; i++) {
		cin>>a[i];
	}
}
ll cnt=0;
ll find(ll l,ll h) {
	if(l>h)return n;
	int m=l+(h-l)/2;
	if(a[m]==1) {
		int leftAns=find(l,m-1);
		return min(m,leftAns);
	}else{
		return find(m+1,h);
	}
}
int main() {
	int t;
	cin>>t;
	while(t--) {
		Init();
		cout<<find(0,n-1)<<endl;
	}
}