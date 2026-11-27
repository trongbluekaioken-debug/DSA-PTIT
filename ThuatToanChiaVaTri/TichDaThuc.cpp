#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
	int t;
	cin>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		vector<ll>a(n);
		vector<ll>b(m);
		vector<ll>c(n+m-1);
		for(auto &x:a)cin>>x;
		for(auto &x:b)cin>>x;
		for(int i=0;i<n;i++){
			for(int j=0;j<m;j++){
				c[i+j]+=a[i]*b[j];
			}
		}
		for(int i=0;i<n+m-1;i++)
		cout<<c[i]<<" ";
		cout<<endl;
	}
}