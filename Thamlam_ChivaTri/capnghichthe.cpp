#include<bits/stdc++.h>
using namespace std;
#define ll long long

ll solve(vector<ll>&a,vector<ll>&temp,int l,int r){
	if(l>=r)return 0;
	int mid=l+(r-l)/2;
	ll ans=solve(a,temp,l,mid)+solve(a,temp,mid+1,r);
	int i=l;
	int j=mid+1;
	int k=l;
	while(i<=mid&&j<=r){
		if(a[i]<=a[j]){
			temp[k++]=a[i++];
		}
		else{
			ans+=mid-i+1;
			temp[k++]=a[j++];
		}
	}
	while(i<=mid)temp[k++]=a[i++];
	while(j<=r)temp[k++]=a[j++];
	for(int p=l;p<=r;p++){
		a[p]=temp[p];
	}
	return ans;
}

int main(){
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		vector<ll>a(n),temp(n);
		for(auto &x:a)cin>>x;
		cout<<solve(a,temp,0,n-1)<<endl;
	}
}