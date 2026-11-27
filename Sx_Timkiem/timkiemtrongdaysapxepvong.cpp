#include<bits/stdc++.h>
using namespace std;

int search(const vector<int>&a,int n,int x) {
	int low=0,high=n-1;
	while(low<=high) {
		int mid=low+(high-low)/2;
		if(a[mid]==x) {
			return mid+1;
		}
		if(a[low]<=a[mid]) {
			if(x>=a[low]&&x<a[mid])
				high=mid-1;
			else low=mid+1;
		} else {
			if(x>a[mid]&&x<=a[high])low=mid+1;
			else high=mid-1;
		}
	}
	return -1;
}
int main(){
	int t;
	cin>>t;
	while(t--){
		int n,x;
		cin>>n>>x;
		vector<int>a(n);
		for(int i=0;i<n;i++)cin>>a[i];
		cout<<search(a,n,x)<<endl;
	}
}