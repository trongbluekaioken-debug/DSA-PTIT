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
		string a,b;
		cin>>a>>b;
		int n=a.size();
		int m=b.size();
		vector<vector<int>>dp(n+1,vector<int>(m+1,0));
		for(int i=0;i<=n;i++){
			dp[i][0]=i;
		}
		for(int i=0;i<=m;i++){
			dp[0][i]=i;
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=m;j++){
				if(a[i-1]==b[j-1]){
					dp[i][j]=dp[i-1][j-1];
				}else{
					dp[i][j]=1+min(dp[i-1][j],min(dp[i][j-1],dp[i-1][j-1]));
				}
			}
		}
		cout<<dp[n][m]<<endl;
	}
}