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
int main() {
	int t;
	cin>>t;
	vector<vector<ll>>dp(26,vector<ll>(26,0));
	for(int i=0;i<=25;i++){
		dp[i][0]=1;
		dp[0][i]=1;
	}
	for(int i=1;i<=25;i++){
		for(int j=1;j<=25;j++){
			dp[i][j]=dp[i-1][j]+dp[i][j-1];
		}
	}
	while(t--) {
		int n,m;
		cin>>n>>m;
		cout<<dp[n][m]<<endl;
	}
}