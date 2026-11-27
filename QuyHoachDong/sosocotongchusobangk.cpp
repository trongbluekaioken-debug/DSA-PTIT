#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
#define ll long long
#define db double
#define fl float
#define endl '\n'
#define PI 3.141592653589793238
const ll MOD=1e9+7;
int main(){
	int t;
	cin>>t;
	while(t--){
		int n,k;
		cin>>n>>k;
		if(k==0||k>n*9){
			cout<<0<<endl;
			continue;
		}
		vector<vector<int>>dp(n+1,vector<int>(k+1,0));
		dp[0][0]=1;
		for(int i=1;i<=n;i++){
			int start;
			if(i==1)start=1;
			else start=0;
			for(int s=0;s<=min(k,9*n);s++){
				for(int d=start;d<=9&&d<=s;d++){
					dp[i][s]=(dp[i][s]+dp[i-1][s-d])%MOD;
				}
			}
		}
		cout<<dp[n][k]<<endl;
	}
}