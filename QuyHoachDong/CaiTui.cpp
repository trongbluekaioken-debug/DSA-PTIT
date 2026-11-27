#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
	int t;
	cin>>t;
	while(t--){
		int N,V;
		cin>>N>>V;
		vector<ll>w(N);
		vector<ll>v(N);
		for(auto &x:w)cin>>x;
		for(auto &x:v)cin>>x;
		vector<ll>dp(V+1,0);
		for(int i=0;i<N;i++){
			for(int j=V;j>=w[i];j--){
				dp[j]=max(dp[j],dp[j-w[i]]+v[i]);
			}
		}
		cout<<dp[V]<<endl;
	}
}