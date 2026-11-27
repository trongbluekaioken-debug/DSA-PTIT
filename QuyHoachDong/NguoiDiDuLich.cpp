#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main() {
	ll t;
	cin>>t;
	while(t--) {

		ll n,m;
		cin>>n>>m;
		vector<vector<ll>>cost(n,vector<ll>(n));
		for(int i=0; i<n; i++) {
			for(int j=0; j<n; j++) {
				cin>>cost[i][j];
			}
		}
		const ll INF=4e18;
		int full_mask=1<<n;
		vector<vector<ll>>dp(full_mask,vector<ll>(n,INF));
		for(int i=0; i<n; i++) {
			dp[1<<i][i]=0;
		}
		for(int mask=0; mask<full_mask; mask++) {
			for(int i=0; i<n; i++) {
				if(((mask>>i)&1)==0||dp[mask][i]==INF)continue;
				for(int j=0; j<n; j++) {
					if((mask>>j)&1)continue;
					int new_mask=mask|(1<<j);
					dp[new_mask][j]=min(dp[new_mask][j],dp[mask][i]+cost[i][j]);
				}
			}

		}
		ll ans=INF;
		for(int i=0; i<n; i++) {
			ans=min(ans,dp[full_mask-1][i]);
		}
		cout<<ans<<endl;
	}
}