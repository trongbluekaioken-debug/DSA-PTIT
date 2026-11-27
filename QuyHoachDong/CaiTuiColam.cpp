#include<bits/stdc++.h>
using namespace std;
int n,v,a[1000],c[1000];
void Init(){
	cin>>n>>v;
	for(int i=0;i<n;i++){
		cin>>a[i];
	}
	for(int i=0;i<n;i++){
		cin>>c[i];	
	}
}
void Dynamic(){
	int dp[n+1][v+1];
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++){
		for(int j=0;j<=v;++j){
			dp[i][j]=dp[i-1][j];
			if(j>=a[i])
			dp[i][j]=max(dp[i][j],dp[i-1][j-a[i]]+c[i]);
		}
	}
	cout<<dp[n][v]<<endl;
}
int main(){
	int t;
	cin>>t;
	while(t--){
		Init();
		Dynamic();
	}
	return 0;
}