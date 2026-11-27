#include<bits/stdc++.h>
using namespace std;
#define ll long long

long long getlen(ll n) {
	if(n<=1)return 1;
	return 2*getlen(n/2)+1;
}
ll cnt(ll n,ll l, ll r,ll ql, ll qr) {
	if(ql>r||qr<l||n==0)return 0;
	if(n==1)return 1;
	ll half=(r-l)/2;
	ll mid=l+half;
	ll res=0;
	if(mid>=ql&&mid<=qr)res+=n%2;
	if(ql<mid)res+=cnt(n/2,l,mid-1,ql,qr);
	if(qr>mid)res+=cnt(n/2,mid+1,r,ql,qr);
	return res;

}

int main() {
	int t;
	cin>>t;
	while(t--) {

		ll n,l,r;
		cin>>n>>l>>r;
		ll len=getlen(n);
		cout<<cnt(n,1,len,l,r)<<endl;
	}
}