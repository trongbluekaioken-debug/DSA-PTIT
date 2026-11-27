#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
#define ll long long
#define db double
#define fl float
#define endl '\n'
#define PI 3.141592653589793238
ll k;
ll cnt(vector<ll>&a,vector<ll>&temp,ll l,ll r){
	if(l>=r)return 0;
	ll mid=l+(r-l)/2;
	ll ans=cnt(a,temp,l,mid);
	ans+=cnt(a,temp,mid+1,r);
	ll p1=l;
	ll p2=l;
	for(ll t=mid+1;t<=r;t++){
		while(p1<=mid&&a[p1]<=a[t]-k)p1++;
		while(p2<=mid&&a[p2]<a[t]+k)p2++;
			ans+=p2-p1;
	}
	
	
	
	ll i=l;
	ll j=mid+1;
	ll x=l;
	while(i<=mid&&j<=r){
		if(a[i]<=a[j]){
			temp[x++]=a[i++];
		}else{
			temp[x++]=a[j++];
		}
	}
	while(i<=mid){
		temp[x++]=a[i++];
	}
	while(j<=r){
		temp[x++]=a[j++];
	}
	for(ll p=l;p<=r;p++){
		a[p]=temp[p];
	}
	return ans;
}

int main(){
	fastio;
	int t;
	cin>>t;
	while(t--){
		ll n;
		cin>>n>>k;
		vector<ll>a(n),temp(n);
		for(auto &x:a)cin>>x;
		cout<<cnt(a,temp,0,n-1)<<endl;
	}
}