#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main() {
	int t;
	cin>>t;
	while(t--) {
		int n;
		cin>>n;
		vector<ll>a(n);
		vector<ll>b(n-1);
		for(auto &x:a)cin>>x;
		for(auto &x:b)cin>>x;
		int low=0;
		int high=n-2;
		int ans=n;
		while(low<=high){
			int mid=low+(high-low)/2;
			if(a[mid]!=b[mid]){
				ans=mid+1;
				high=mid-1;
			}
			else{
				low=mid+1;
			}
		}
		cout<<ans<<endl;
	}
}