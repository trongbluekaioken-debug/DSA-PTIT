#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
	int t;
	cin>>t;
	while(t--){
		int n,x;
		cin>>n>>x;
		vector<int>a(n);
		int res=0;
		for(int i=0;i<n;i++){
			cin>>a[i];
			if(a[i]<=x)res++;
		}
		if(res<=0)cout<<-1;
		else
		cout<<res;
		cout<<endl;
	}
}