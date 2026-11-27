#include<bits/stdc++.h>
using namespace std;

bool check(int k,const vector<int>a,int n){
	for(int i=0;i<k;i++){
		if(a[n-k+i]<a[i]*2)return false;
	}
	return true;	
}

int main(){
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		vector<int>a(n);
		for(auto &x:a)cin>>x;
		sort(a.begin(),a.end());
		int mid=n/2;
		int i=mid-1;
		int j=n-1;
		int ans=n;
		while(i>=0&&j>=mid){
			if(a[j]>=a[i]*2){
				ans--;
				i--;
				j--;
			}
			else{
				i--;
			}
		}
		cout<<ans<<endl;
	}
}