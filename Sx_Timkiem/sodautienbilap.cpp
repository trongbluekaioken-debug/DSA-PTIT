#include<bits/stdc++.h>
using namespace std;

//SequenceSearch(int x,int a[],int n) {
//	for(int k=0; k<n; k++) {
//		if(x==a[k])return true;
//	}
//	return false;
//}

int findFirst(const vector<int>&arr) {
	for(int i=0; i<arr.size(); i++) {
		if(find(arr.begin()+i+1,arr.end(),arr[i])!=arr.end())
			return arr[i];
	}
	return -1;
}

int main() {
	int t;
	cin>>t;
	while(t--) {
		int n;
		cin>>n;
		vector<int>v(n);
		for(int i=0; i<n; i++) {
			cin>>v[i];
		}
		int res=findFirst(v);
		if(res!=-1)
			cout<<res<<endl;
		else cout<<"NO"<<endl;
	}
	return 0;
}