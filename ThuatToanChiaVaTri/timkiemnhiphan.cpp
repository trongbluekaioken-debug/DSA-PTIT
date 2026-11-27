#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main() {
	int t;
	cin>>t;
	while(t--) {
		int n,k;
		cin>>n>>k;
		vector<int>a(n);
		for(auto &x:a)cin>>x;;
		int low=0;
		int high=n-1;
		int ans=-1;
		bool found=false;
		while(low<=high) {
			int mid=low+(high-low)/2;
			if(a[mid]==k) {
				ans=mid+1;
				break;
			} else if(a[mid]<k)
				low=mid+1;
			else {
				high=mid-1;
			}
		}
		if(ans!=-1)cout<<ans<<endl;
		else cout<<"NO"<<endl;
	}
}